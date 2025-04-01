/*
	Lista de Exercícios II (Revisão de Vetores)
	
	QUESTÃO 02:
	Implementar uma função que, dado um vetor
	de reais, troque o 1 e o 2 elementos, em
	seguida o 3 e o 4 elementos e assim
	sucessivamente, até se chegar ao final do vetor.
*/

#include <stdio.h>

void trocarAdjacentes(float vetor[], int tamanho) {
    int i;
    float temp;
    
    for(i = 0; i < tamanho - 1; i += 2) {
        temp = vetor[i];
        vetor[i] = vetor[i+1];
        vetor[i+1] = temp;
    }
}

void main() {
    int tamanho, i;
    
    printf("Digite o tamanho do vetor: ");
    scanf("%d", &tamanho);
    
    float vetor[tamanho];
    
    printf("Digite os elementos do vetor:\n");
    for(i = 0; i < tamanho; i++) {
        scanf("%f", &vetor[i]);
    }
    
    trocarAdjacentes(vetor, tamanho);
    
    printf("Vetor apos troca:\n");
    for(i = 0; i < tamanho; i++) {
        printf("%.2f ", vetor[i]);
    }
}
