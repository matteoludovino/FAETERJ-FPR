/*	
	Lista de Exercícios VI (Matrizes)
	
	QUESTÃO 01:
	Faça uma função que, dada uma matriz Mm×n de reais, gere a 
	matriz Mt, sua transposta.
*/

#include <stdio.h>

void gerarTransposta (int lin, int col, int m[lin][col], int mt[col][lin]);

void exibirMatriz (int lin, int col, int m[lin][col]);
void preencherMatrizAleatorio (int lin, int col, int m[lin][col], int limite);

void main ()
{
	int matriz1[5][3], matriz2[3][5];
	
	preencherMatrizAleatorio (5, 3, matriz1, 100);

	printf ("Matriz Original:\n\n");
	exibirMatriz (5, 3, matriz1);
	
	gerarTransposta (5, 3, matriz1, matriz2);

	printf ("\n\nMatriz Transposta:\n\n");
	exibirMatriz (3, 5, matriz2);	
}

void gerarTransposta (int lin, int col, int m[lin][col], int mt[col][lin])
{
	int i, j;
	
	for (i=0;i<lin;i++)
	{
		for (j=0;j<col;j++)
		{
			mt[j][i] = m[i][j];
		}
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
