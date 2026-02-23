#include "ft_printf.h"
#include <limits.h>
#include <stdio.h>


int	main()
{
	int	mine;
	int	orig;

	mine = ft_printf("1: %d\n", INT_MAX);
	orig = printf("1: %d\n", INT_MAX);

	printf("MIO: %d ORIG: %d\n", mine, orig);

	mine = ft_printf("2: %i\n", 42245);
	orig = printf("2: %i\n", 42245);

	printf("MIO: %d ORIG: %d\n", mine, orig);

	mine = ft_printf("3: %u\n", 4224);
	orig = printf("3: %u\n", 4224);

	printf("MIO: %d ORIG: %d\n", mine, orig);

	mine = ft_printf("4: %x\n", 2345678);
	orig = printf("4: %x\n", 2345678);

	printf("MIO: %d ORIG: %d\n", mine, orig);

	mine = ft_printf("5: %X\n", 2345678);
	orig = printf("5: %X\n", 2345678);

	printf("MIO: %d ORIG: %d\n", mine, orig);

	mine = ft_printf("6: %%\n");
	orig = printf("6: %%\n");

	printf("MIO: %d ORIG: %d\n", mine, orig);

	mine = ft_printf("7: %d\n", INT_MIN);
	orig = printf("7: %d\n", INT_MIN);

	printf("MIO: %d ORIG: %d\n", mine, orig);

	mine = ft_printf("%%%%\n");
	orig = printf("%%%%\n");

	printf("MIO: %d ORIG: %d\n", mine, orig);

	mine = ft_printf(NULL);
	orig = printf(NULL);

	printf("MIO: %d ORIG: %d\n", mine, orig);
	ft_printf("a: %s b: %c c: %d d: %i e: %x\n", "hola", 'c', 123, 1234, 12345);
	
	ft_printf("Hello %a World\n");
}
