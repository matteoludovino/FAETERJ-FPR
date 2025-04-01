/*
	Lista de Exercícios II (Revisão de Vetores)
	
	QUESTÃO 05:
	Elaborar uma função que, dado um conjunto de
	300 valores inteiros, distribua-os em 2 vetores
	conforme forem pares ou ímpares.
*/

#include <stdio.h>
#define TAM 300

void separarParesImpares(int valores[], int pares[], int *qtdPares, int impares[], int *qtdImpares) {
    int i;
    *qtdPares = 0;
    *qtdImpares = 0;
    
    for(i = 0; i < TAM; i++) {
        if(valores[i] % 2 == 0) {
            pares[(*qtdPares)++] = valores[i];
        } else {
            impares[(*qtdImpares)++] = valores[i];
        }
    }
}

void main() {
    int valores[TAM], pares[TAM], impares[TAM];
    int qtdPares, qtdImpares, i;
    
    printf("Digite os %d valores inteiros:\n", TAM);
    for(i = 0; i < TAM; i++) {
        scanf("%d", &valores[i]);
    }
    
    separarParesImpares(valores, pares, &qtdPares, impares, &qtdImpares);
    
    printf("Numeros pares (%d):\n", qtdPares);
    for(i = 0; i < qtdPares; i++) {
        printf("%d ", pares[i]);
    }
    
    printf("\nNumeros impares (%d):\n", qtdImpares);
    for(i = 0; i < qtdImpares; i++) {
        printf("%d ", impares[i]);
    }
}
