#include <stdio.h>

void ft_swap(int *a, int *b)
{
    int temp;
    temp = *a;
    *a = *b;
    *b = temp;
}

// int	main()
// {
// 	int	x;
// 	int	y;

// 	x = 42;
// 	y = 24;
// 	printf("Avant ft_swap : x = %d, y = %d\n", x, y);
// 	ft_swap(&x, &y);
// 	printf("Après ft_swap : x = %d, y = %d\n", x, y);
// 	return (0);
// }
	


