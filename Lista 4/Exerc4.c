/*	
	Lista de Exercícios VI (Matrizes)
	
	QUESTÃO 04:
	Fazer uma função que, dada uma matriz Mn×n, determine se ela 
	é simétrica.
*/

#include <stdio.h>

int simetrica (int n, int m[n][n]);

void exibirMatriz (int lin, int col, int m[lin][col]);
void preencherMatrizAleatorio (int lin, int col, int m[lin][col], int limite);

void main ()
{
	int mat1[10][10],
	    mat2[3][3] = {{1,2,3},
		              {2,5,1},
		              {3,1,7}};
		              
	preencherMatrizAleatorio (10, 10, mat1, 10);
	
	exibirMatriz (10, 10, mat1);
	
	if (simetrica (10, mat1) == 1)
	{
		printf ("\n\nA matriz 1 e simetrica!\n\n");
	}
	else
	{
		printf ("\n\nA matriz 1 NAO e simetrica!\n\n");
	}

	exibirMatriz (3, 3, mat2);
	
	if (simetrica (3, mat2) == 1)
	{
		printf ("\n\nA matriz 2 e simetrica!\n\n");
	}
	else
	{
		printf ("\n\nA matriz 2 NAO e simetrica!\n\n");
	}
}

int simetrica (int n, int m[n][n])
{
	int i, j;
	
	for (i=0;i<n;i++)
	{
		for (j=0;j<n;j++)
		{
			if (m[i][j] != m[j][i])
			{
				return 0;
			}
		}
	}
	
	return 1;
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
