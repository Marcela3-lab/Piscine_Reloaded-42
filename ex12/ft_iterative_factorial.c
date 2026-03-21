#include <stdio.h>

int ft_iterative_factorial(int nb)
{
    int res;
    res =1;
    if (nb < 0)
    {
        return 0;
    }
    if (nb == 0 || nb ==1)
    {
        return 1;
    }
    while(nb)
    {
        res = res * nb;
        nb--;

    }
    return res;
}


int main ()
{
    int a;
   a = ft_iterative_factorial(4);
   printf("%d ",a);
}