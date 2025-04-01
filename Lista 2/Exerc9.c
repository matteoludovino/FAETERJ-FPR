/*
	Lista de Exercícios II (Revisão de Vetores)
	
	QUESTÃO 09:
	Implementar a função de inserção de
	determinado elemento em um vetor ordenado
	crescentemente (dica: utilizar a função do item
	08 para auxiliar).
*/

#include <stdio.h>

int buscarPosicao(float vetor[], int tamanho, float x) {
    int i;
    for(i = 0; i < tamanho; i++) {
        if(vetor[i] >= x) return i;
    }
    return tamanho;
}

void inserirOrdenado(float vetor[], int *tamanho, int capacidade, float elemento) {
    if(*tamanho >= capacidade) {
        printf("Erro: vetor cheio!\n");
        return;
    }
    
    int pos = buscarPosicao(vetor, *tamanho, elemento);
    int i;
    
    for(i = *tamanho; i > pos; i--) {
        vetor[i] = vetor[i-1];
    }
    
    vetor[pos] = elemento;
    (*tamanho)++;
}

void main() {
    int capacidade, tamanho, i;
    float elemento;
    
    printf("Digite a capacidade maxima do vetor: ");
    scanf("%d", &capacidade);
    
    printf("Digite o tamanho atual do vetor: ");
    scanf("%d", &tamanho);
    
    float vetor[capacidade];
    
    printf("Digite os elementos do vetor (ordenados):\n");
    for(i = 0; i < tamanho; i++) {
        scanf("%f", &vetor[i]);
    }
    
    printf("Digite o elemento a ser inserido: ");
    scanf("%f", &elemento);
    
    inserirOrdenado(vetor, &tamanho, capacidade, elemento);
    
    printf("Vetor apos insercao:\n");
    for(i = 0; i < tamanho; i++) {
        printf("%.2f ", vetor[i]);
    }
}
