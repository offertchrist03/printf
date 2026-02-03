#include "ft_printf.h"
#include <stdio.h>

int	main(void)
{
	int ret;
	int x = 42;

	ft_printf("=== FT_PRINTF TESTS ===\n\n\n");

	// Test 1: %c
	ft_printf("[TEST 1] Character: \n");
	ret = ft_printf("%c\n", 'A');
	ft_printf("  Return value: %d\n\n", ret);

	// Test 2: %s
	ft_printf("[TEST 2] String: \n");
	ret = ft_printf("%s\n", "Hello, World!\n");
	ft_printf("  Return value: %d\n\n", ret);

	// Test 3: %d positive
	ft_printf("[TEST 3] Positive int: \n");
	ret = ft_printf("%d\n", 42);
	ft_printf("  Return value: %d\n\n", ret);

	// Test 4: %d negative
	ft_printf("[TEST 4] Negative int: \n");
	ret = ft_printf("%d\n", -42);
	ft_printf("  Return value: %d\n\n", ret);

	// Test 5: %d INT_MIN
	ft_printf("[TEST 5] INT_MIN: \n");
	ret = ft_printf("%d\n", -2147483648);
	ft_printf("  Return value: %d\n\n", ret);

	// Test 6: %u
	ft_printf("[TEST 6] Unsigned: \n");
	ret = ft_printf("%u\n", 4294967295U);
	ft_printf("  Return value: %d\n\n", ret);

	// Test 7: %x
	ft_printf("[TEST 7] Hex lowercase: \n");
	ret = ft_printf("%x\n", 255);
	ft_printf("  Return value: %d\n\n", ret);

	// Test 8: %X
	ft_printf("[TEST 8] Hex uppercase: \n");
	ret = ft_printf("%X\n", 255);
	ft_printf("  Return value: %d\n\n", ret);

	// Test 9: %p
	ft_printf("[TEST 9] Pointer: \n");
	ret = ft_printf("%p\n", &x);
	ft_printf("  Return value: %d\n\n", ret);

	// Test 10: %%
	ft_printf("[TEST 10] Percent: \n");
	ret = ft_printf("%%\n\n");
	ft_printf("  Return value: %d\n\n", ret);

	// Test 11: NULL string
	ft_printf("[TEST 11] NULL string: \n");
	ret = ft_printf("%s\n", NULL);
	ft_printf("  Return value: %d\n\n", ret);

	// Test 12: Empty string
	ft_printf("[TEST 12] Empty string: |\n");
	ret = ft_printf("%s", "\n");
	ft_printf("  Return value: %d\n\n", ret);

	// Test 13: Multiple specifiers
	ft_printf("[TEST 13] Multiple: \n");
	ret = ft_printf("Name: %s, Age: %d, Score: %u%%\n", "Alice", 25, 95);
	ft_printf("  Return value: %d\n\n", ret);

	// Test 14: Mixed content
	ft_printf("[TEST 14] Mixed: \n");
	ret = ft_printf("Char=%c, Str=%s, Int=%d, Hex=%x\n", 'X', "test", 100, 100);
	ft_printf("  Return value: %d\n\n", ret);

	ft_printf("=== ALL TESTS COMPLETE ===\n\n");

	return (0);
}