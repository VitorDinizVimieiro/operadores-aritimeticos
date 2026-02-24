#include <stdio.h>
int main(){
/*
Incremento (++)
Pré-incremento ++a
Pós-incremento a++
Decremento (--)
Pré-decremento --a
Pós-decremento a--
*/

int numero1 = 1, resultado;

printf("Antes incremento: %d \n", numero1);

//numero1 = numero1 +1
// numero1 += 1
//numero1 ++;
/* printf("Após incremento: %d \n", numero1);*/
resultado = numero1++;
// pós incremento:
//resultado = numero1;
// numero ++; 
printf("Apos pós-incremento - numero 1: %d - Resultado: %d\n", numero1, resultado);

resultado = ++numero1;
printf("Apos pré-incremento - numero 1: %d - Resultado: %d\n", numero1, resultado);

//numero1 = numero1 - 1
// numero1 -=1
numero1 --;
printf("Após decremento: %d \n", numero1);

}