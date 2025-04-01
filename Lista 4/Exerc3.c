/*
	Lista de Exercícios VI (Matrizes)
	
	QUESTÃO 03:
	Desenvolver uma função que gere uma matriz Mnxn, nos moldes 
	do exemplo apresentado a seguir (que consiste em uma matriz 
	de ordem 5)

						1	2	3	4	5	
						2	3	4	5	6	
						3	4	5	6	7	
						4	5	6	7	8	
						5	6	7	8	9	
*/

#include <stdio.h>

void preencherMatriz (int n, int matriz[n][n]);

void exibirMatriz (int lin, int col, int m[lin][col]);

void main ()
{
	int matriz[8][8];
	
	preencherMatriz (8, matriz);

	printf ("Matriz:\n\n");
	exibirMatriz (8, 8, matriz);
}

void preencherMatriz (int n, int matriz[n][n])
{
	int i, j;
	
	for (i=0;i<n;i++)
	{
		for (j=0;j<n;j++)
		{
			matriz[i][j] = i+j+1;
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
