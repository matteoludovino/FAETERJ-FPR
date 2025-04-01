/*
	Lista de Exercícios I (Revisão de Funções)
	
	QUESTÃO 05:
	Fazer uma função que calcule o MMC (mínimo
	múltiplo comum) entre dois números.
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

int mmc(int a, int b) {
    return (a * b) / mdc(a, b);
}

void main() {
    int num1, num2;
    
    printf("Digite o primeiro numero: ");
    scanf("%d", &num1);
    printf("Digite o segundo numero: ");
    scanf("%d", &num2);
    
    printf("MMC de %d e %d e: %d\n", num1, num2, mmc(num1, num2));
}
