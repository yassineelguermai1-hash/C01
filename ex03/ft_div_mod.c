#include <stdio.h>


void ft_div_mod(int x, int y, int *div, int *mod)
{
    if (y == 0 || div == NULL || mod == NULL)
        return;

    *div = x / y;
    *mod = x % y;
}

int main()
{
    int a;
    int b;
    int div;
    int mod;
    a = 30;
    b = 2;
    ft_div_mod(a, b, &div, &mod);
    printf("div = %d, mod = %d\n", div, mod);
    return (0);
}
