#include <stdio.h>

float somar(float val1, float val2) {
    return val1 + val2;
}

float subtrair(float val1, float val2) {
    return val1 - val2;
}

float multiplicar(float val1, float val2) {
    return val1 * val2;
}

float dividir(float val1, float val2) {
    return val1 / val2;
}

int main() {
    float num1, num2;
    int operacao;
    float resultado;

    printf("Digite o primeiro numero: ");
    scanf("%f", &num1);

    printf("Digite o segundo numero: ");
    scanf("%f", &num2);

    printf("Escolha a operacao:\n");
    printf("1 - Somar\n");
    printf("2 - Subtrair\n");
    printf("3 - Multiplicar\n");
    printf("4 - Dividir\n");
    printf("Opcao: ");
    scanf("%d", &operacao);

    switch (operacao) {
        case 1:
            resultado = somar(num1, num2);
            printf("Resultado da Soma: %.2f\n", resultado);
            break;
        case 2:
            resultado = subtrair(num1, num2);
            printf("Resultado da Subtracao: %.2f\n", resultado);
            break;
        case 3:
            resultado = multiplicar(num1, num2);
            printf("Resultado da Multiplicacao: %.2f\n", resultado);
            break;
        case 4:
            if (num2 == 0) {
                printf("Erro: Tentativa de divisao por zero.\n");
            } else {
                resultado = dividir(num1, num2);
                printf("Resultado da Divisao: %.2f\n", resultado);
            }
            break;
        default:
            printf("Erro: Operacao invalida.\n");
    }

    return 0;
}