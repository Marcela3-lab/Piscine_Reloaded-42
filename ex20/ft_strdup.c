#include <stdlib.h>
#include <stdio.h>
char *ft_strdup(char *src)
{
    int i;
    char *array;
     i = 0;
    while (src[i] != '\0')
        i++;

    array = malloc((i + 1) * sizeof(char));
      if (!array)
        return NULL;
    i = 0;
    while (src[i])
    {
        array[i] = src[i];
        i++;
    }
array[i] = '\0'; 
return array;
}

int main ()
{
    char *src;
    src = "way";
    char *a;
   a=  ft_strdup(src);
   printf("%s",a);
   free(a);
}