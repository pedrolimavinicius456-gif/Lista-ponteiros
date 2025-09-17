#include <stdio.h>
#include <stdlib.h>

int main()
{
    int i=5, j=3;
    int *p, *q;
    p = &i; //compila normal.
    //*q = &j; //erro de compilação.
    //p = &*&i; compila normal.
    //i = (*&)j; erro de sintax.
    // i = *&j; compila normal.
    //i = *&*&j; // compila normal.
    q = *p; //erro de compilação
    //i = (*p)++ + *q;// compila mas não mostra nada.
    printf("q = %p",*q);
}
/*
As seguintes expressões apresentaram erro de compilação:

*q = &j; pois o lado esquerdo espera receber um valor inteiro, porém
o lado direito oferece um endereço de j, ou seja tipos incompativeis
por isso o erro de compilação.(fora que q não foi iniciado então o *q
não tem como mostrar um valor sem ser lixo);

Em q = *p dá um erro de compilação parecido visto que q espera receber um int
e *p é um valor do tipo int*, por isso o erro, pois são imcompativeis.

*/
