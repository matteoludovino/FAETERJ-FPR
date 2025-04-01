/*
	Lista de Exercícios II (Revisão de Vetores)
	
	QUESTÃO 10:
	Fazer um função que, dados dois vetores A e B
	com números inteiros, gerar o vetor C que
	consiste na união dos dois primeiros.
	
	Nota: considerar que não existe repetição no
	conjunto A, nem no conjunto B.
*/

#include <stdio.h>

void uniaoVetores(int A[], int tamanhoA, int B[], int tamanhoB, int C[], int *tamanhoC) {
    int i, j;
    *tamanhoC = 0;
    
    // Copiar elementos de A para C
    for(i = 0; i < tamanhoA; i++) {
        C[(*tamanhoC)++] = A[i];
    }
    
    // Adicionar elementos de B que não estão em A
    for(i = 0; i < tamanhoB; i++) {
        int encontrado = 0;
        
        for(j = 0; j < tamanhoA; j++) {
            if(B[i] == A[j]) {
                encontrado = 1;
                break;
            }
        }
        
        if(!encontrado) {
            C[(*tamanhoC)++] = B[i];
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
    
    int C[tamanhoA + tamanhoB];
    int tamanhoC;
    
    uniaoVetores(A, tamanhoA, B, tamanhoB, C, &tamanhoC);
    
    printf("Vetor uniao C:\n");
    for(i = 0; i < tamanhoC; i++) {
        printf("%d ", C[i]);
    }
}
