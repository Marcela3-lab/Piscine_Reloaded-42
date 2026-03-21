#include <stdio.h>

int ft_strcmp(char *s1, char *s2)
{
    int i;
    i = 0;
    while (s1[i] == s2[i] && s1[i] != '\0')
    {
        i++;
    }
    return(s1[i] - s2[i]);
}

int main ()
{
char *a;
char *b;
a = "sou";
b = "a";
int res;
res = ft_strcmp(a,b);
printf("%d",res);
}