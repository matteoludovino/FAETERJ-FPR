/*
	Lista de Exercícios I (Revisão de Funções)
		
	QUESTÃO 03:
	Desenvolver uma função que calcule o n-ésimo
	termo da sequência de Fibonacci.
*/

#include <stdio.h>

int fibonacci(int n) {
    if (n <= 1) return n;
    int a = 0, b = 1, c, i;
    for (i = 2; i <= n; i++) {
        c = a + b;
        a = b;
        b = c;
    }
    return b;
}

void main() {
    int n;
    
    printf("Digite o termo desejado da sequencia de Fibonacci: ");
    scanf("%d", &n);
    
    printf("O %d termo de Fibonacci e: %d\n", n, fibonacci(n));
}
