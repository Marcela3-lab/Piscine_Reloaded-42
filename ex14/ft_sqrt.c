#include <stdio.h>
int ft_sqrt(int nb)
{
    int i = 1;

    while (i * i <= nb)
    {
        if (i * i == nb)
            return i;
        i++;
    }

    return 0;
}

int main ()
{
    int a;

    a=ft_sqrt(9);
    printf("%d",a);
}