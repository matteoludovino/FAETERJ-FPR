/*
	Lista de Exercícios II (Revisão de Vetores)
	
	QUESTÃO 06:
	Faça uma função que, dado um vetor de reais,
	altere todas as ocorrências do número A pelo
	número B.
*/

#include <stdio.h>

void substituirOcorrencias(float vetor[], int tamanho, float A, float B) {
    int i;
    
    for(i = 0; i < tamanho; i++) {
        if(vetor[i] == A) {
            vetor[i] = B;
        }
    }
}

void main() {
    int tamanho, i;
    float A, B;
    
    printf("Digite o tamanho do vetor: ");
    scanf("%d", &tamanho);
    
    float vetor[tamanho];
    
    printf("Digite os elementos do vetor:\n");
    for(i = 0; i < tamanho; i++) {
        scanf("%f", &vetor[i]);
    }
    
    printf("Digite o valor a ser substituido: ");
    scanf("%f", &A);
    printf("Digite o novo valor: ");
    scanf("%f", &B);
    
    substituirOcorrencias(vetor, tamanho, A, B);
    
    printf("Vetor apos substituicao:\n");
    for(i = 0; i < tamanho; i++) {
        printf("%.2f ", vetor[i]);
    }
}
