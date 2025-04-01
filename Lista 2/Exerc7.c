/*
	Lista de Exercícios II (Revisão de Vetores)
	
	QUESTÃO 07:
	Desenvolver uma função que remova
	determinado elemento (todas as suas
	ocorrências) de um vetor de float. Ao final,
	retornar o número de remoções realizadas.
*/

#include <stdio.h>

int removerElemento(float vetor[], int *tamanho, float elemento) {
    int i, j;
    int removidos = 0;
    
    for(i = 0; i < *tamanho; i++) {
        if(vetor[i] == elemento) {
            for(j = i; j < *tamanho - 1; j++) {
                vetor[j] = vetor[j+1];
            }
            (*tamanho)--;
            removidos++;
            i--;
        }
    }
    return removidos;
}

void main() {
    int tamanho, i;
    float elemento;
    
    printf("Digite o tamanho do vetor: ");
    scanf("%d", &tamanho);
    
    float vetor[tamanho];
    
    printf("Digite os elementos do vetor:\n");
    for(i = 0; i < tamanho; i++) {
        scanf("%f", &vetor[i]);
    }
    
    printf("Digite o elemento a ser removido: ");
    scanf("%f", &elemento);
    
    int removidos = removerElemento(vetor, &tamanho, elemento);
    
    printf("Foram removidos %d ocorrencias.\n", removidos);
    printf("Vetor resultante:\n");
    for(i = 0; i < tamanho; i++) {
        printf("%.2f ", vetor[i]);
    }
}
