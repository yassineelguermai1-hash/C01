#include <stdio.h>

void inverse(int *x,  int *y)
{
    int z;
    z = *x;
    *x = *y;
    *y = z;
    
}


void ft_rev_int_tab(int *tab, int size)
{
    int i;
    i = 0;
    if(tab == NULL)
        return;
    
    while(i < size/2)
    {
        inverse(tab + i ,tab + size -1 - i);
        i++;
    }
} 

void afficher(int *a, int b)
{
    int i;
    i = 0;
    if(a == NULL)
        return;
    while(i < b)
    {
        printf("%d \n",  a[i ]);
        i++;
    }
}


int main ()
{
    int p[4] = {1, 2, 3, 4};
    afficher(p, 4);
    ft_rev_int_tab(NULL, 4);
    printf("-------\n");
    afficher(p, 4);
    return (0); 
}



// [5 6 3 2 4 7 9 ] => [9 7 5 2 3 6 5]