#include <unistd.h>

void	ft_putchar(char c)
{
	write(1, &c, 1);
}

void	ft_print_number(void)
{
	int	nbr;
	char	c;

	nbr = 9;
	while (nbr >= 0)
	{
		c = nbr + '0';
		ft_putchar(c);
		nbr--;
	}
	write(1, "\n", 1);
}

int	main(void)
{
	ft_print_number();
	return (0);
}
