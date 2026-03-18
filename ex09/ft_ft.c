void ft_ft(int *nbr)
{
    *nbr = 42;
}


void ft_ft(int *nbr);

int main(void)
{
    int x;
    ft_ft(&x);

    return 0;
}