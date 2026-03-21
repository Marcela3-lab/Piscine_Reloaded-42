#include <unistd.h>

int ft_strcmp(char *s1, char *s2)
{
    int i;
    i = 0;
    while (s1[i] == s2[i] && s1[i] != '\0')
    {
        i++;
    }
    return (s1[i] - s2[i]);
}


char ft_putchar(char *argv)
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
     int i, j;
    char *temp;

    // Bubble sort dos argumentos
    i = 1;
    while (i < argc - 1)
    {
        j = i + 1;
        while (j < argc)
        {
            if (ft_strcmp(argv[i], argv[j]) > 0)
            {
                temp = argv[i];
                argv[i] = argv[j];
                argv[j] = temp;
            }
            j++;
        }
        i++;
    }
//printar
    i = 1;
    while (i < argc)
    {
        while (argv[i])
        {
            ft_putchar(argv[i]);
            i++;
        }
        ft_putchar("\n");
        i++;
    }
    return 0;

}