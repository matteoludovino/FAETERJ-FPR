/*
	Lista de Exercícios I (Revisão de Funções)
	
	QUESTÃO 09:
	Implementar uma função que, dado um
	número inteiro, calcule (e retorne) a soma e a
	média de seus divisores.
*/

#include <stdio.h>

void somaEMediaDivisores(int num, int *soma, float *media) {
    *soma = 0;
    int count = 0;
    int i;
    
    for (i = 1; i <= num; i++) {
        if (num % i == 0) {
            *soma += i;
            count++;
        }
    }
    
    *media = (count > 0) ? (float)(*soma) / count : 0;
}

void main() {
    int num, soma;
    float media;
    
    printf("Digite um numero inteiro: ");
    scanf("%d", &num);
    
    somaEMediaDivisores(num, &soma, &media);
    printf("Numero: %d\nSoma dos divisores: %d\nMedia dos divisores: %.2f\n", num, soma, media);
}
