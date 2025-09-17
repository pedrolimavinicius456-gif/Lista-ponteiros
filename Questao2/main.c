#include <stdio.h>
#include <stdlib.h>

int main()
{
   int i=5, *p;
   p = &i;
   printf("%p %p %d %d %d %d\n", p, p+1, *p+2, **&p, 3**p, **&p+4);
}

/*
Assumindo que  i tenha o endereço 4094,
as operações feitas no print terão como resultado
as seguintes linhas:

para p, o resultado será 4094 pois p recebeu o endereço de i.

para p+1, o resultado será 4096 pois p recebeu o endereço de i
e somar mais 1 significa somar bytes no endereço, logo,
a expressão p+1 avançará 2 bytes.

para  *p+2 o resultado vai ser 7, visto que o operador *
retorna o valor que está no endereço de p e como p recebeu
o endereço de i, e i = 5, o resultado é 7.

para **&p retornará o valor 5, pois o operador * retorna o valor que esta na vairavel
localizada naquele endereço.

para 3**p, o resultado é 15, pois o primeiro "*" se comportará como operador matematico
e o segundo como operador de ponteiro, ou seja, seria a mesma coisa que 3*5 = 15.

para **&p+4 terá como resultado 9, pois como anteriormente a expressão **&p retorna o
valor que está na variável e o que tem nela é 5, por isso 5+4 = 9.


*/
