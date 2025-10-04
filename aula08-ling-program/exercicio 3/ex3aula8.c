//EX 3 - MANIPULADOR DE STRINGS

#include <stdio.h>
#include <string.h>
#include <ctype.h>

void lerString(char str[]) {
    printf("Digite uma string (até 100 caracteres): ");
    fflush(stdin);
    fgets(str, 101, stdin);
    str[strcspn(str, "\n")] = '\0'; // remove \n
}

int contarCaracteres(const char str[]) {
    return strlen(str);
}

void inverterString(char str[]) {
    int i, j;
    char temp;
    j = strlen(str) - 1;
    for (i = 0; i < j; i++, j--) {
        temp = str[i];
        str[i] = str[j];
        str[j] = temp;
    }
}

void converterMaiuscula(char str[]) {
    int i;
    for (i = 0; str[i]; i++) {
        str[i] = toupper(str[i]);
    }
}

void converterMinuscula(char str[]) {
    int i;
    for (i = 0; str[i]; i++) {
        str[i] = tolower(str[i]);
    }
}

int contarPalavras(const char str[]) {
    int i = 0, palavras = 0;
    while (str[i]) {
        while (str[i] && str[i] == ' ') i++;
        if (str[i]) palavras++;
        while (str[i] && str[i] != ' ') i++;
    }
    return palavras;
}

int main() {
    char texto[101];
    int opcao = -1;

    lerString(texto);

    while (opcao != 0) {
        printf("\n=== MANIPULADOR DE STRINGS ===\n");
        printf("1. Contar caracteres\n");
        printf("2. Inverter string\n");
        printf("3. Converter para maiúscula\n");
        printf("4. Converter para minúscula\n");
        printf("5. Contar palavras\n");
        printf("0. Sair\n");
        printf("Opção: ");
        scanf("%d", &opcao);

        switch (opcao) {
            case 1:
                printf("A string possui %d caracteres.\n", contarCaracteres(texto));
                break;
            case 2:
                inverterString(texto);
                printf("String invertida: %s\n", texto);
                break;
            case 3:
                converterMaiuscula(texto);
                printf("Maiúscula: %s\n", texto);
                break;
            case 4:
                converterMinuscula(texto);
                printf("Minúscula: %s\n", texto);
                break;
            case 5:
                printf("A string possui %d palavras.\n", contarPalavras(texto));
                break;
            case 0:
                break;
            default:
                printf("Opção inválida.\n");
        }
    }

    return 0;
}

