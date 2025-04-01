/*
	Lista de Exercícios II (Revisão de Vetores)
	
	QUESTÃO 03:
	Pede-se a implementação de uma função que,
	dado um vetor contendo números reais,
	determine se o mesmo encontra-se ordenado
	de forma crescente.
*/

#include <stdio.h>
#include <stdbool.h>

bool estaOrdenado(float vetor[], int tamanho) {
    int i;
    
    for(i = 0; i < tamanho - 1; i++) {
        if(vetor[i] > vetor[i+1]) {
            return false;
        }
    }
    return true;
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
    
    if(estaOrdenado(vetor, tamanho)) {
        printf("O vetor esta ordenado crescentemente.\n");
    } else {
        printf("O vetor NAO esta ordenado crescentemente.\n");
    }
}
