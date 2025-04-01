/*
	Lista de Exercícios VI (Matrizes)
	
	QUESTÃO 05:
	Implementar uma função que, dada uma matriz Mm×n, gere um 
	vetor V de tamanho n, onde cada elemento do vetor consiste 
	na soma dos elementos de uma coluna de M. Ou seja, o 
	elemento V[0] consiste na soma dos elementos da primeira 
	coluna de M, o elemento V[1] consiste na soma dos elementos 
	da segunda coluna de M, e assim por diante.
*/

#include <stdio.h>

void gerarVetorSoma (int lin, int col, int m[lin][col], int vetor[col]);

void exibirMatriz (int lin, int col, int m[lin][col]);
void preencherMatrizAleatorio (int lin, int col, int m[lin][col], int limite);
void exibirVetor (int vet[], int tamanho);

void main ()
{
	int matriz[3][7];
	int vetor[7];
		            
	preencherMatrizAleatorio (3, 7, matriz, 10);
	
	exibirMatriz (3, 7, matriz);
	
	gerarVetorSoma (3, 7, matriz, vetor);
	
	exibirVetor (vetor, 7);
}

void gerarVetorSoma (int lin, int col, int m[lin][col], int vetor[col])
{
	int i, j, soma;
	
	for (j=0;j<col;j++)
	{
		soma = 0;
		
		for (i=0;i<lin;i++)
		{
			soma += m[i][j];
		}	
		
		vetor[j] = soma;	
	}	
}

void exibirMatriz (int lin, int col, int m[lin][col])
{
	int i, j;
	
	for (i=0;i<lin;i++)
	{
		for (j=0;j<col;j++)
		{
			printf ("%3d ", m[i][j]);
		}
		
		printf ("\n");
	}
}

void preencherMatrizAleatorio (int lin, int col, int m[lin][col], int limite)
{
	int i, j;
	
	srand(time(NULL));
	
	for (i=0;i<lin;i++)
	{
		for (j=0;j<col;j++)
		{
			m[i][j] = rand()%limite;
		}
	}	
}

void exibirVetor (int vet[], int tamanho)
{
	int i;
	
	printf ("\n\nVetor: ");
	
	for (i=0;i<tamanho;i++)
	{
		printf ("%d ", vet[i]);
	}
	
	printf ("\n\n");
}
