/*
	Lista de Exercícios I (Revisão de Funções)
	
	QUESTÃO 02:
	Implementar uma função que converta
	determinada temperatura em graus Celsius
	para graus Fahrenheit.
*/

#include <stdio.h>

float celsiusParaFahrenheit(float celsius) {
    return (celsius * 9.0/5.0) + 32;
}

void main() {
    float tempC;
    
    printf("Digite a temperatura em Celsius: ");
    scanf("%f", &tempC);
    
    printf("%.2f Celsius = %.2f Fahrenheit\n", tempC, celsiusParaFahrenheit(tempC));
}
