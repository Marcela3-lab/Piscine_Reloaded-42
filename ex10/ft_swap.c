void ft_swap(int *a, int *b)
{
    int temp;
    temp = *a;
    *a = *b;
    *b = temp;
}

int main ()
{
    int x =3;
    int a = 5;
    ft_swap(&x,&a);
}