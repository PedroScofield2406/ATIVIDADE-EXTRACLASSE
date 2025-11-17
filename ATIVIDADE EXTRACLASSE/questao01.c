#include <stdio.h>

float calcular_media(int vetor[], int tamanho) {
    int soma = 0;
    for (int i = 0; i < tamanho; i++) {
        soma += vetor[i];
    }
    return (float)soma / tamanho;
}

void encontrar_extremos(int vetor[], int tamanho, int *maior, int *menor) {
    *maior = vetor[0];
    *menor = vetor[0];
    for (int i = 1; i < tamanho; i++) {
        if (vetor[i] > *maior) {
            *maior = vetor[i];
        }
        if (vetor[i] < *menor) {
            *menor = vetor[i];
        }
    }
}

int contar_pares(int vetor[], int tamanho) {
    int contagem = 0;
    for (int i = 0; i < tamanho; i++) {
        if (vetor[i] % 2 == 0) {
            contagem++;
        }
    }
    return contagem;
}

int main() {
    int vetor[10];
    int maior_valor, menor_valor;
    int pares;
    float media_valor;

    printf("Digite 10 numeros inteiros:\n");
    for (int i = 0; i < 10; i++) {
        printf("Numero %d: ", i + 1);
        scanf("%d", &vetor[i]);
    }

    media_valor = calcular_media(vetor, 10);
    encontrar_extremos(vetor, 10, &maior_valor, &menor_valor);
    pares = contar_pares(vetor, 10);

    printf("\nResultados:\n");
    printf("Media: %.2f\n", media_valor);
    printf("Maior valor: %d\n", maior_valor);
    printf("Menor valor: %d\n", menor_valor);
    printf("Quantidade de pares: %d\n", pares);

    return 0;
}