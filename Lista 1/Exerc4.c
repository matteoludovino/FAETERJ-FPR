/*
	Lista de Exercícios I (Revisão de Funções)
	
	QUESTÃO 04:
	Fazer uma função que calcule o MDC (máximo
	divisor comum) entre dois números.
*/

#include <stdio.h>

int mdc(int a, int b) {
    while (b != 0) {
        int temp = b;
        b = a % b;
        a = temp;
    }
    return a;
}

void main() {
    int num1, num2;
    
    printf("Digite o primeiro numero: ");
    scanf("%d", &num1);
    printf("Digite o segundo numero: ");
    scanf("%d", &num2);
    
    printf("MDC de %d e %d e: %d\n", num1, num2, mdc(num1, num2));
}
