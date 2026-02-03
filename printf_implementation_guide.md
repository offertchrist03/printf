# Implementing Your Own printf() Function

## Overview

Creating a `printf` clone (often called `ft_printf` in learning projects) teaches you:
- **Variadic arguments** (you already know this!)
- **Format string parsing**
- **Type conversion**
- **Buffer management**
- **Character-by-character output**

---

## What You Need to Know

### 1. Basic Function Signature

```c
int ft_printf(const char *format, ...);
```

**Returns**: Number of characters printed (just like real `printf`)

### 2. Core Concepts

#### A. Format Specifiers
The format string contains **plain text** + **format specifiers**:

```c
printf("Hello %s, you have %d messages\n", "Alice", 5);
//      ^^^^^ ^^          ^^ ^^^^^^^^^^^
//      text  spec  text  spec   text
```

#### B. Format Specifier Structure

```
%[flags][width][.precision][length]specifier
```

**For a basic implementation, focus on**:
```
%[specifier]
```

### 3. Common Format Specifiers

| Specifier | Type | Example |
|-----------|------|---------|
| `%c` | char | `'A'` |
| `%s` | string | `"hello"` |
| `%d` / `%i` | int (decimal) | `42` |
| `%u` | unsigned int | `42` |
| `%x` | hex (lowercase) | `2a` |
| `%X` | hex (uppercase) | `2A` |
| `%p` | pointer | `0x7fff5fbff710` |
| `%f` | float/double | `3.14` |
| `%%` | literal % | `%` |

### 4. How va_arg Works with Types

**IMPORTANT**: Small types are **promoted** when passed through `...`:

```c
// What you write:
printf("%c", 'A');

// What actually happens:
char promoted to int → use va_arg(args, int)

// Common promotions:
char    → int
short   → int
float   → double
```

**Correct va_arg usage**:
```c
// For %c
int c = va_arg(args, int);  // NOT char!
write(1, &c, 1);

// For %d
int num = va_arg(args, int);

// For %s
char *str = va_arg(args, char*);

// For %f
double f = va_arg(args, double);  // NOT float!

// For %p
void *ptr = va_arg(args, void*);
```

---

## Implementation Strategy

### Phase 1: Basic Structure (Start Here!)

```c
#include <stdarg.h>
#include <unistd.h>

int ft_printf(const char *format, ...)
{
    va_list args;
    int count = 0;  // Track characters printed
    int i = 0;
    
    va_start(args, format);
    
    while (format[i])
    {
        if (format[i] == '%')
        {
            i++;
            // Handle format specifier
            count += handle_format(format[i], args);
        }
        else
        {
            // Print regular character
            write(1, &format[i], 1);
            count++;
        }
        i++;
    }
    
    va_end(args);
    return count;
}
```

### Phase 2: Handle Each Specifier

```c
int handle_format(char specifier, va_list args)
{
    int count = 0;
    
    if (specifier == 'c')
        count = print_char(va_arg(args, int));
    else if (specifier == 's')
        count = print_string(va_arg(args, char*));
    else if (specifier == 'd' || specifier == 'i')
        count = print_int(va_arg(args, int));
    else if (specifier == 'u')
        count = print_unsigned(va_arg(args, unsigned int));
    else if (specifier == 'x')
        count = print_hex(va_arg(args, unsigned int), 0);
    else if (specifier == 'X')
        count = print_hex(va_arg(args, unsigned int), 1);
    else if (specifier == 'p')
        count = print_pointer(va_arg(args, void*));
    else if (specifier == '%')
        count = print_char('%');
    
    return count;
}
```

### Phase 3: Helper Functions

#### Print Character
```c
int print_char(int c)
{
    write(1, &c, 1);
    return 1;
}
```

#### Print String
```c
int print_string(char *str)
{
    int count = 0;
    
    if (!str)
        str = "(null)";  // Handle NULL pointer
    
    while (str[count])
    {
        write(1, &str[count], 1);
        count++;
    }
    return count;
}
```

#### Print Integer (The Tricky One!)
```c
int print_int(int n)
{
    int count = 0;
    char digit;
    
    // Handle negative numbers
    if (n < 0)
    {
        write(1, "-", 1);
        count++;
        // Handle INT_MIN edge case (-2147483648)
        if (n == -2147483648)
        {
            write(1, "2147483648", 10);
            return count + 10;
        }
        n = -n;
    }
    
    // Recursive approach
    if (n >= 10)
        count += print_int(n / 10);
    
    digit = (n % 10) + '0';
    write(1, &digit, 1);
    count++;
    
    return count;
}
```

#### Print Unsigned
```c
int print_unsigned(unsigned int n)
{
    int count = 0;
    char digit;
    
    if (n >= 10)
        count += print_unsigned(n / 10);
    
    digit = (n % 10) + '0';
    write(1, &digit, 1);
    count++;
    
    return count;
}
```

#### Print Hexadecimal
```c
int print_hex(unsigned int n, int uppercase)
{
    int count = 0;
    char *base;
    
    if (uppercase)
        base = "0123456789ABCDEF";
    else
        base = "0123456789abcdef";
    
    if (n >= 16)
        count += print_hex(n / 16, uppercase);
    
    write(1, &base[n % 16], 1);
    count++;
    
    return count;
}
```

#### Print Pointer
```c
int print_pointer(void *ptr)
{
    int count = 0;
    unsigned long addr = (unsigned long)ptr;
    
    // Print "0x" prefix
    write(1, "0x", 2);
    count = 2;
    
    // Print address in hex
    count += print_hex_long(addr, 0);
    
    return count;
}

int print_hex_long(unsigned long n, int uppercase)
{
    int count = 0;
    char *base;
    
    if (uppercase)
        base = "0123456789ABCDEF";
    else
        base = "0123456789abcdef";
    
    if (n >= 16)
        count += print_hex_long(n / 16, uppercase);
    
    write(1, &base[n % 16], 1);
    count++;
    
    return count;
}
```

---

## Common Pitfalls & Edge Cases

### 1. INT_MIN Edge Case
```c
int n = -2147483648;
// If you do: n = -n → Still negative! (overflow)
// Solution: Handle specially or convert to unsigned
```

### 2. NULL String
```c
char *str = NULL;
printf("%s", str);  // Should print "(null)", not crash!
```

### 3. NULL Pointer
```c
printf("%p", NULL);  // Should print "0x0" or similar
```

### 4. Empty String
```c
printf("%s", "");  // Should print nothing, return 0
```

### 5. Consecutive %
```c
printf("%%");  // Should print single %
```

### 6. Return Value
```c
int ret = printf("Hello");
// ret should be 5 (number of characters printed)
```

---

## Testing Your Implementation

### Basic Test Cases

```c
int main(void)
{
    int ret;
    
    // Test %c
    ret = ft_printf("Char: %c\n", 'A');
    printf("Returned: %d\n\n", ret);
    
    // Test %s
    ret = ft_printf("String: %s\n", "Hello World");
    printf("Returned: %d\n\n", ret);
    
    // Test %d
    ret = ft_printf("Int: %d\n", -42);
    printf("Returned: %d\n\n", ret);
    
    // Test %u
    ret = ft_printf("Unsigned: %u\n", 4294967295U);
    printf("Returned: %d\n\n", ret);
    
    // Test %x
    ret = ft_printf("Hex: %x\n", 255);
    printf("Returned: %d\n\n", ret);
    
    // Test %p
    int x = 42;
    ret = ft_printf("Pointer: %p\n", &x);
    printf("Returned: %d\n\n", ret);
    
    // Test %%
    ret = ft_printf("Percent: %%\n");
    printf("Returned: %d\n\n", ret);
    
    // Edge cases
    ft_printf("NULL string: %s\n", NULL);
    ft_printf("INT_MIN: %d\n", -2147483648);
    ft_printf("Empty: %s|\n", "");
    
    return 0;
}
```

### Compare with Real printf

```c
// Your implementation
int my_ret = ft_printf("Value: %d\n", 42);

// Real printf
int real_ret = printf("Value: %d\n", 42);

// Compare
printf("My return: %d, Real return: %d\n", my_ret, real_ret);
```

---

## Advanced Features (Optional)

Once you have basic specifiers working:

### 1. Width
```c
printf("%5d", 42);     // "   42"
printf("%-5d", 42);    // "42   "
```

### 2. Precision
```c
printf("%.2f", 3.14159);   // "3.14"
printf("%.5s", "hello");   // "hello"
```

### 3. Flags
```c
printf("%+d", 42);     // "+42"
printf("% d", 42);     // " 42"
printf("%#x", 42);     // "0x2a"
printf("%05d", 42);    // "00042"
```

---

## Project Structure

```
ft_printf/
├── ft_printf.h         # Header with prototypes
├── ft_printf.c         # Main function
├── ft_print_char.c     # Handle %c
├── ft_print_string.c   # Handle %s
├── ft_print_int.c      # Handle %d, %i
├── ft_print_unsigned.c # Handle %u
├── ft_print_hex.c      # Handle %x, %X
├── ft_print_pointer.c  # Handle %p
└── main.c              # Test cases
```

---

## Key Takeaways

1. **Use `write()` not `printf()`** (you're implementing printf!)
2. **Track character count** - return total printed
3. **Handle va_arg type promotions** - use int not char, double not float
4. **Test edge cases** - NULL, INT_MIN, empty strings
5. **Recursion is your friend** - especially for number conversion
6. **Build incrementally** - start with %c, %s, then add more

---

## Next Steps

1. Start with just `%c` and `%s`
2. Add `%d` (hardest one!)
3. Add `%u`, `%x`, `%X`
4. Add `%p`
5. Handle `%%`
6. Test thoroughly
7. (Optional) Add width, precision, flags

Good luck! This is one of the best projects for mastering variadic functions! 🚀
