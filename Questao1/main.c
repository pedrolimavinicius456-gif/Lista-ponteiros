#include <stdio.h>
#include <stdlib.h>

int main()
{
 int i=3,j=5, x=0, z=0, w=0, v = 0;
 int *p, *q;
    p = &i;
    q = &j;
    x = p == &i;
    z = *p - *q;
    w = **&p;
    v = 3 - *p/(*q) +7;

    printf("x = %d; z = %d; w = %d; v = %d", x,z,w,v);
}

/*A expressão p == &i, tem como resultado 1,
pois o operador "==" tem como função comparar valores,
como a variavel p recebe o endereço que está na variavel i
por consequência a comparação é verdadeira e o programa retorna o valor 1.

A expressão *p - *q indica que você esta fazendo uma subtração entre o valor que está nos endereços p e q
por isso o programa retorna o valor -2.

A expressão **&p retorna 3 pois ao utilizarmos &p ele retorna o endereço que está em p
quando usamos o opearado ** juntamente ao & em uma variavel o programa vai buscar no endereço
o valor que está nessa variavel, como inicialmente p = &i e i = 3, a expressão retorna 3 também.

A expressão 3- *p/(*q) +7 retorna 10 pois a expressão *p/(*q) = 0, visto que o operador "*" das variaveis *p e *q retornam os valores
que estão nessas variáveis, logo, como o tipo da variavel é int a divisão de 3/5 = 0, causando assim que a expressão
some apenas o 3 com o 7 ocasionando em 10.
*/
