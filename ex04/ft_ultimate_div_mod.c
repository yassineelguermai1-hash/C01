#include <stdio.h>
void ft_ultime_mod(int *a, int *b)
{
    int div;
    int mod;

    if (a == NULL || b == NULL)
        return;
    
    if(*b == 0)
        return;
    
    div = *a / *b;
    mod = *a % *b;
    *a = div;
    *b = mod;
    
}

//     int	main()
// {
// 	int	x;
// 	int	y;

// 	x = 30;
// 	y = 5;
// 	ft_ultimate_div_mod(&x, &y);
// 	printf("div = %d, mod = %d\n", x, y);
// 	return (0);
// |}