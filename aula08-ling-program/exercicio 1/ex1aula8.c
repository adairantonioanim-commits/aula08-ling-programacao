//EX 1 - CALCULADORA MODULAR

#include <stdio.h>

void mostrarMenu() {
    printf("\n=== CALCULADORA ===\n");
    printf("1. Somar\n");
    printf("2. Subtrair\n");
    printf("3. Multiplicar\n");
    printf("4. Dividir\n");
    printf("0. Sair\n");
    printf("Opção: ");
}

int obterOpcao() {
    int opcao;
    scanf("%d", &opcao);
    return opcao;
}

void obterNumeros(float *a, float *b) {
    printf("Digite o primeiro número: ");
    scanf("%f", a);
    printf("Digite o segundo número: ");
    scanf("%f", b);
}

float somar(float a, float b) {
    return a + b;
}

float subtrair(float a, float b) {
    return a - b;
}

float multiplicar(float a, float b) {
    return a * b;
}

float dividir(float a, float b) {
    if (b == 0) {
        printf("Erro: Divisão por zero!\n");
        return 0;
    }
    return a / b;
}

void exibirResultado(float resultado) {
    printf("Resultado: %.2f\n", resultado);
}

int main() {
    int opcao;
    float num1, num2, resultado;

    do {
        mostrarMenu();
        opcao = obterOpcao();

        switch (opcao) {
            case 1:
                obterNumeros(&num1, &num2);
                resultado = somar(num1, num2);
                exibirResultado(resultado);
                break;
            case 2:
                obterNumeros(&num1, &num2);
                resultado = subtrair(num1, num2);
                exibirResultado(resultado);
                break;
            case 3:
                obterNumeros(&num1, &num2);
                resultado = multiplicar(num1, num2);
                exibirResultado(resultado);
                break;
            case 4:
                obterNumeros(&num1, &num2);
                resultado = dividir(num1, num2);
                exibirResultado(resultado);
                break;
            case 0:
                printf("Encerrando...\n");
                break;
            default:
                printf("Opção inválida!\n");
        }
    } while (opcao != 0);

    return 0;
}

