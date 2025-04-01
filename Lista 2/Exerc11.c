/*
	Lista de Exercícios II (Revisão de Vetores)
	
	QUESTÃO 11:
	Fazer um função que, dados dois vetores A e B
	com números inteiros, gerar o vetor C que
	consiste na intersecção dos dois primeiros.
	Nota: considerar que não existe repetição no
	conjunto A, nem no conjunto B.
*/

#include <stdio.h>

void intersecaoVetores(int A[], int tamanhoA, int B[], int tamanhoB, int C[], int *tamanhoC) {
    int i, j;
    *tamanhoC = 0;
    
    for(i = 0; i < tamanhoA; i++) {
        for(j = 0; j < tamanhoB; j++) {
            if(A[i] == B[j]) {
                C[(*tamanhoC)++] = A[i];
                break;
            }
        }
    }
}

void main() {
    int tamanhoA, tamanhoB, i;
    
    printf("Digite o tamanho do vetor A: ");
    scanf("%d", &tamanhoA);
    
    int A[tamanhoA];
    
    printf("Digite os elementos do vetor A (sem repeticao):\n");
    for(i = 0; i < tamanhoA; i++) {
        scanf("%d", &A[i]);
    }
    
    printf("Digite o tamanho do vetor B: ");
    scanf("%d", &tamanhoB);
    
    int B[tamanhoB];
    
    printf("Digite os elementos do vetor B (sem repeticao):\n");
    for(i = 0; i < tamanhoB; i++) {
        scanf("%d", &B[i]);
    }
    
    int C[tamanhoA < tamanhoB ? tamanhoA : tamanhoB];
    int tamanhoC;
    
    intersecaoVetores(A, tamanhoA, B, tamanhoB, C, &tamanhoC);
    
    printf("Vetor intersecao C (%d elementos):\n", tamanhoC);
    for(i = 0; i < tamanhoC; i++) {
        printf("%d ", C[i]);
    }
}
