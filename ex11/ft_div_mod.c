void ft_div_mod(int a, int b, int *div, int *mod)
{
    *div = a/b;
    *mod = b/b;
}

int main ()
{
    int a = 4;
    int b = 8 ;
    int *div;
    int *mod;
    ft_div_mod(a,b,div,mod);
}