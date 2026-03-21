#include <unistd.h>

char ft_putchar(char argv[])
{
    int i;
    i = 0;
   
    while (argv[i] != '\0')
    {
        write(1,&argv[i],1);
        
        i++;
    }
    return argv[i];
}

int main(int argc, char **argv)
{
    int i; 
    i =1;

    while (i < argc)
    {
        ft_putchar(argv[i]);
        i++;
        write(1,"\n",1);
    }
}