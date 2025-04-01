/*
	Lista de Exercícios I (Revisão de Funções)
	
	QUESTÃO 07:
	Implementar uma função que, dado um
	número inteiro n, e o intervalo definido pelos
	números a e b, determine quantos valores do
	intervalo possuem divisores (sendo estes
	diferentes de 1) que também sejam divisores
	de n.
	
	Exemplo:
	n = 6
	a = 10 e b = 20
	
	Resposta = 7 (pois os números 10, 12, 14,
	15, 16, 18 e 20 possuem divisores em
	comum com o número 6).
*/

#include <stdio.h>

int temDivisorComum(int num, int n) {
	int i;
    if (n == 0) return 0;
    for (i = 2; i <= num && i <= n; i++) {
        if (num % i == 0 && n % i == 0) {
            return 1;
        }
    }
    return 0;
}

int contarNumerosComDivisores(int n, int a, int b) {
    int count = 0, i;
    for (i = a; i <= b; i++) {
        if (temDivisorComum(i, n)) {
            count++;
        }
    }
    return count;
}

void main() {
    int n, a, b;
    
    printf("Digite o valor de n: ");
    scanf("%d", &n);
    printf("Digite o inicio do intervalo (a): ");
    scanf("%d", &a);
    printf("Digite o fim do intervalo (b): ");
    scanf("%d", &b);
    
    printf("Quantidade: %d\n", contarNumerosComDivisores(n, a, b));
}
