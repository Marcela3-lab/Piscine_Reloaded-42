#include <stdio.h>
#include <stdlib.h>
int *ft_range(int min, int max)
{
    int res;
    int *array;
    int i;
    i = 0;
    res= max - min;
    if (min >= max)
        return NULL;
    array = malloc((res - 1) * sizeof(int));
    if (!array)
        return NULL;
    while (min + i <= (max -1))
    {
        array[i] = min + i;
        i++;
      
    }
    return array;
}

int main()
{
    int min;
    int max;
    int i;
    min = 10;
    max = 20;
    i=0;
    int *res;
 res = ft_range(min, max);
    while(i < (max - min))
    {
        printf("%d",res[i]);
        i++;
    }
   free(res);
}