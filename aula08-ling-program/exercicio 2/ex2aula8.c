//EX 2 - ANALISE DE ARRAY

#include <stdio.h>

#define TAM 10

void preencherArray(int arr[], int tam) {
    int i;
    for (i = 0; i < tam; i++) {
        printf("Número %d: ", i + 1);
        scanf("%d", &arr[i]);
    }
}

void exibirArray(const int arr[], int tam) {
    int i;
    printf("Array: [");
    for (i = 0; i < tam; i++) {
        printf("%d", arr[i]);
        if (i < tam - 1) printf(", ");
    }
    printf("]\n");
}

int maiorValor(const int arr[], int tam) {
    int i, maior = arr[0];
    for (i = 1; i < tam; i++) {
        if (arr[i] > maior) maior = arr[i];
    }
    return maior;
}

int menorValor(const int arr[], int tam) {
    int i, menor = arr[0];
    for (i = 1; i < tam; i++) {
        if (arr[i] < menor) menor = arr[i];
    }
    return menor;
}

float media(const int arr[], int tam) {
    int i, soma = 0;
    for (i = 0; i < tam; i++) {
        soma += arr[i];
    }
    return (float)soma / tam;
}

void ordenar(int arr[], int tam) {
    int i, j, aux;
    for (i = 0; i < tam - 1; i++) {
        for (j = i + 1; j < tam; j++) {
            if (arr[i] > arr[j]) {
                aux = arr[i];
                arr[i] = arr[j];
                arr[j] = aux;
            }
        }
    }
}

int main() {
    int numeros[TAM];

    preencherArray(numeros, TAM);
    exibirArray(numeros, TAM);

    printf("Maior valor: %d\n", maiorValor(numeros, TAM));
    printf("Menor valor: %d\n", menorValor(numeros, TAM));
    printf("Média: %.2f\n", media(numeros, TAM));

    ordenar(numeros, TAM);
    printf("Array ordenado: ");
    exibirArray(numeros, TAM);

    return 0;
}

