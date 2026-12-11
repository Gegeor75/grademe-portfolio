#include <unistd.h>

void print_digits(void)
{
    int n;
    char    c;
    
    n = 0;
    while (n <= 9)
    {
        c = n + '0';
        write(1, &c, 1);
        n++;
    }
}