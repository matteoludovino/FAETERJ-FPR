/*
	Lista de Exercícios VI (Matrizes)
	
	QUESTÃO 02:
	Desenvolver uma função que, dada uma matriz Mm×n, determine 
	se um número X se encontra na linha L da matriz.
*/

#include <stdio.h>

int buscarLinhaMatriz (int lin, int col, int matriz[lin][col], int numero, int linha);

void exibirMatriz (int lin, int col, int m[lin][col]);
void preencherMatrizAleatorio (int lin, int col, int m[lin][col], int limite);

void main ()
{
	int matriz1[5][3];
	int valor, linha;
	
	preencherMatrizAleatorio (5, 3, matriz1, 20);

	printf ("Matriz:\n\n");
	exibirMatriz (5, 3, matriz1);
	
	printf ("\nNumero a ser buscado: ");
	scanf ("%d", &valor);
	
	printf ("\n\nEm que linha buscar? ");
	scanf ("%d", &linha);
	
	if (buscarLinhaMatriz (5, 3, matriz1, valor, linha) == 1)
	{
		printf ("\n\nO valor %d foi encontrado na linha %d da matriz!\n", valor, linha);
	}
	else
	{
		printf ("\n\nO valor %d NAO foi encontrado na linha %d da matriz!\n", valor, linha);
	}	
}

int buscarLinhaMatriz (int lin, int col, int matriz[lin][col], int numero, int linha)
{
	int j;
	
	for (j=0;j<col;j++)
	{
		if (matriz[linha][j] == numero)
		{
			return 1;
		}
	}	
	
	return 0;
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
