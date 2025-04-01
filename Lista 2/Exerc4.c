/*
	Lista de Exercícios II (Revisão de Vetores)
	
	QUESTÃO 04:
	Fazer uma função que armazene em um vetor
	os n primeiros termos da seguinte sequência:
	S = 1, 2, 4, 7, 11, 16, ...
	
	Nota: observem que a diferença entre o 1º e 2º
	elementos é igual a 1, entre o 2º e 3º é igual a
	2, entre o 3º e o 4º é igual a 3, e assim
	sucessivamente.

*/

#include <stdio.h>

void gerarSequencia(int vetor[], int n) {
    int i;
    int diferenca = 1;
    vetor[0] = 1;
    
    for(i = 1; i < n; i++) {
        vetor[i] = vetor[i-1] + diferenca;
        diferenca++;
    }
}

void main() {
    int n, i;
    
    printf("Digite quantos termos da sequencia deseja gerar: ");
    scanf("%d", &n);
    
    int vetor[n];
    
    gerarSequencia(vetor, n);
    
    printf("Sequencia gerada:\n");
    for(i = 0; i < n; i++) {
        printf("%d ", vetor[i]);
    }
}
