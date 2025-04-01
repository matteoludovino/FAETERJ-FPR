/*
	Lista de Exercícios VI (Matrizes)
	
	QUESTÃO 06:
	Considere uma loja que mantém em uma matriz o total vendido 
	por cada funcionário pelos diversos meses do ano. Ou seja, 
	uma matriz de 12 linhas (uma por mês) e 10 colunas (10 
	funcionários). Pede-se o desenvolvimento de uma função para 
	cada item abaixo:

	a.	Calcular o total vendido durante o ano;
	b.	Dado um mês fornecido pelo usuário, determinar o total 
	    vendido nesse mês;
	c.	Dado um funcionário fornecido pelo usuário, determinar o 
	    total vendido por ele durante o ano;
	d.	Determinar o mês com maior índice de vendas;
	e.	Determinar o funcionário que menos vendeu durante o ano.
*/

#include <stdio.h>

int totalVendasAno (int meses, int funcionarios, int vendas[meses][funcionarios]);
int totalVendasMes (int meses, int funcionarios, int vendas[meses][funcionarios], int mes);
int totalVendasFuncionario (int meses, int funcionarios, int vendas[meses][funcionarios], int func);
int mesMaiorIndiceVendas (int meses, int funcionarios, int vendas[meses][funcionarios]);
int funcMenorIndiceVendas (int meses, int funcionarios, int vendas[meses][funcionarios]);	

void exibirMatriz (int lin, int col, int m[lin][col]);
void preencherMatrizAleatorio (int lin, int col, int m[lin][col], int limite);

void main ()
{
	const int M = 3, F = 4;
	
	int v[M][F];
	
	preencherMatrizAleatorio (M, F, v, 10);
	
	exibirMatriz (M, F, v);
	
	printf ("\n\nTotal vendido no ano: R$ %d\n", totalVendasAno (M, F, v));
	
	printf ("\n\nTotal vendido em marco: R$ %d\n", totalVendasMes (M, F, v, 3));

	printf ("\n\nTotal vendido pelo funcionario 2: R$ %d\n", totalVendasFuncionario (M, F, v, 2));

	printf ("\n\nMes com maior indice de vendas: %d\n", mesMaiorIndiceVendas (M, F, v));
	
	printf ("\n\nFuncionario com menor indice de vendas: %d\n", funcMenorIndiceVendas (M, F, v));
}

int totalVendasAno (int meses, int funcionarios, int vendas[meses][funcionarios])
{
	int i, j, soma = 0;
	
	for (i=0;i<meses;i++)
	{
		for (j=0;j<funcionarios;j++)
		{
			soma += vendas[i][j];
		}
	}
	
	return soma;
}

int totalVendasMes (int meses, int funcionarios, int vendas[meses][funcionarios], int mes)
{
	int j, soma = 0;
	
	mes--;
	
	for (j=0;j<funcionarios;j++)
	{
		soma += vendas[mes][j];
	}
	
	return soma;
}

int totalVendasFuncionario (int meses, int funcionarios, int vendas[meses][funcionarios], int func)
{
	int i, soma = 0;
	
	func--;
	
	for (i=0;i<meses;i++)
	{
		soma += vendas[i][func];
	}
	
	return soma;
}

int mesMaiorIndiceVendas (int meses, int funcionarios, int vendas[meses][funcionarios])
{
	int mes, maior, maiorMes, total;
	
	maior = totalVendasMes (meses, funcionarios, vendas, 1);
	maiorMes = 1;
	
	for (mes=2;mes<=meses;mes++)
	{
		total = totalVendasMes (meses, funcionarios, vendas, mes);
		
		if (total > maior)
		{
			maior = total;
			maiorMes = mes;
		}
	}
 
 	return maiorMes;
}

int funcMenorIndiceVendas (int meses, int funcionarios, int vendas[meses][funcionarios])
{
	int func, menor, menorFunc, total;
	
	menor = totalVendasFuncionario (meses, funcionarios, vendas, 1);
	menorFunc = 1;
	
	for (func=2;func<=funcionarios;func++)
	{
		total = totalVendasFuncionario (meses, funcionarios, vendas, func);
		
		if (total < menor)
		{
			menor = total;
			menorFunc = func;
		}
	}
 
 	return menorFunc;	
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
