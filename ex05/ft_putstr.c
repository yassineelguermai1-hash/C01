
#include <unistd.h>

void ft_putstr(char *str)
{
	int	i;
	if (str == NULL)
		return;	
	i = 0;
	while (str[i] !='\0')
    {
		write(1, &str[i], 1);
		i++;
    }
}

# include <stdio.h>
int	main()
{
	// int	a;
    // a = 0;
	// ft_putstr("Hello !\n");
	// write(1,"yes\n", 4);
	printf("%lu\n", sizeof(size_t));
	return (0);
}