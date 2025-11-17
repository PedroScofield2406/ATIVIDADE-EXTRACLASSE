#include <stdio.h>

int somar_digitos(int numero) {
    int soma = 0;
    int valor = numero;

    if (valor < 0) {
        valor = -valor;
    }

    while (valor > 0) {
        soma += valor % 10;
        valor /= 10;
    }

    return soma;
}

int main() {
    int numero_digitado;
    int soma_resultado;

    printf("Digite um numero inteiro: ");
    scanf("%d", &numero_digitado);

    soma_resultado = somar_digitos(numero_digitado);

    printf("A soma dos digitos de %d e: %d\n", numero_digitado, soma_resultado);

    return 0;
}