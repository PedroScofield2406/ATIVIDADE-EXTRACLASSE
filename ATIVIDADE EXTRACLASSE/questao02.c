#include <stdio.h>

int ano_bissexto(int ano) {
    if ((ano % 4 == 0 && ano % 100 != 0) || (ano % 400 == 0)) {
        return 1;
    } else {
        return 0;
    }
}

int main() {
    int ano_digitado;
    int resultado;

    printf("Digite um ano: ");
    scanf("%d", &ano_digitado);

    resultado = ano_bissexto(ano_digitado);

    if (resultado == 1) {
        printf("O ano %d e bissexto.\n", ano_digitado);
    } else {
        printf("O ano %d nao e bissexto.\n", ano_digitado);
    }

    return 0;
}