#include <unistd.h>

void	ft_putchar(void)
{
	char c = 'e';
	write(1, &c, 1);
	write(1, "\n", 1);
}

int	main(void)
{
	ft_putchar();
	return (0);
}
