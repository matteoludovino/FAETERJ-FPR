/*
	Lista de Exercícios I (Revisão de Funções)
	
	QUESTÃO 01:
	Desenvolver uma função que exiba os múltiplos
	de N compreendidos no intervalo definido por
	A e B.
*/

#include <stdio.h>

void exibirMultiplos(int N, int A, int B) {
	int i;
    printf("Multiplos de %d no intervalo [%d, %d]: ", N, A, B);
    for (i = A; i <= B; i++) {
        if (i % N == 0) {
            printf("%d ", i);
        }
    }
    printf("\n");
}

void main() {
    int N, A, B;
    
    printf("Digite o valor de N: ");
    scanf("%d", &N);
    printf("Digite o inicio do intervalo (A): ");
    scanf("%d", &A);
    printf("Digite o fim do intervalo (B): ");
    scanf("%d", &B);
    
    exibirMultiplos(N, A, B);
}
