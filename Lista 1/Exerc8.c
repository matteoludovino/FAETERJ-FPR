/*
	Lista de Exercícios I (Revisão de Funções)
	
	QUESTÃO 08:
	Desenvolver uma função que exiba todos os
	números primos inferiores a determinado valor
	inteiro N.
*/

#include <stdio.h>
#include <stdbool.h>

bool ehPrimo(int num) {
	int i;
    if (num <= 1) return false;
    for (i = 2; i * i <= num; i++) {
        if (num % i == 0) {
            return false;
        }
    }
    return true;
}

void exibirPrimos(int N) {
	int i;
    printf("Numeros primos menores que %d: ", N);
    for (i = 2; i < N; i++) {
        if (ehPrimo(i)) {
            printf("%d ", i);
        }
    }
    printf("\n");
}

void main() {
    int N;
    
    printf("Digite o valor de N: ");
    scanf("%d", &N);
    
    exibirPrimos(N);
}
