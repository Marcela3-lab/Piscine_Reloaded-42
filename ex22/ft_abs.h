#ifndef FT_ABS_H
# define FT_ABS_H
# define ABS(Value) ((Value < 0) ? -Value : Value)
#endif

// (Value) < 0 → verifica se é negativo
// - (Value) → transforma em positivo
// : (Value) → se não for negativo, mantém o mesmo


//EXEMPLO DE MAIN
/*

#include "ft_abs.h"
int main()
{
    int a = -10;
    int b = 5;

    printf("%d\n", ABS(a)); // 10
    printf("%d\n", ABS(b)); // 5 
}
*/