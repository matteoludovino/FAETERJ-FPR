/*
	Lista de Exercícios II (Revisão de Vetores)
	
	QUESTÃO 01:
	Desenvolver uma função que determine o
	número de ocorrências de um número inteiro x
	em um vetor A.
*/

#include <stdio.h>

int contarOcorrencias(int vetor[], int tamanho, int x) {
    int cont = 0;
    int i;
    
    for(i = 0; i < tamanho; i++) {
        if(vetor[i] == x) {
            cont++;
        }
    }
    return cont;
}

void main() {
    int tamanho, x, i;
    
    printf("Digite o tamanho do vetor: ");
    scanf("%d", &tamanho);
    
    int vetor[tamanho];
    
    printf("Digite os elementos do vetor:\n");
    for(i = 0; i < tamanho; i++) {
        scanf("%d", &vetor[i]);
    }
    
    printf("Digite o numero a ser contado: ");
    scanf("%d", &x);
    
    printf("O numero %d aparece %d vezes no vetor.\n", x, contarOcorrencias(vetor, tamanho, x));
    
}
