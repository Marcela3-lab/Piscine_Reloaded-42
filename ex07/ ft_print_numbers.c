#include <unistd.h>

void ft_print_numbers(void)
{
    int i;
    i = 0;
    char c;

    while (i >= 0 && i <=9 )
    {
        c = i + '0';
        write(1,&c,1);
        i++;
    }
    
}

int main ()
{
    ft_print_numbers();
}