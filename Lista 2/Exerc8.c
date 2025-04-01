/*
	Lista de Exercícios II (Revisão de Vetores)
	
	QUESTÃO 08:
	Dados um vetor de reais (cujos elementos
	estão ordenados crescentemente) e um
	número x, retornar a posição da primeira
	ocorrência de x (caso encontre-se no vetor) ou
	a posição na qual deveria estar (caso contrário).
*/

#include <stdio.h>

int buscarPosicao(float vetor[], int tamanho, float x) {
    int i;
    
    for(i = 0; i < tamanho; i++) {
        if(vetor[i] >= x) {
            return i;
        }
    }
    return tamanho;
}

void main() {
    int tamanho, i;
    float x;
    
    printf("Digite o tamanho do vetor ordenado: ");
    scanf("%d", &tamanho);
    
    float vetor[tamanho];
    
    printf("Digite os elementos do vetor (ordenados):\n");
    for(i = 0; i < tamanho; i++) {
        scanf("%f", &vetor[i]);
    }
    
    printf("Digite o valor a ser buscado: ");
    scanf("%f", &x);
    
    int posicao = buscarPosicao(vetor, tamanho, x);
    
    if(posicao < tamanho && vetor[posicao] == x) {
        printf("O valor %.2f foi encontrado na posicao %d.\n", x, posicao);
    } else {
        printf("O valor %.2f deveria ser inserido na posicao %d.\n", x, posicao);
    }
}
