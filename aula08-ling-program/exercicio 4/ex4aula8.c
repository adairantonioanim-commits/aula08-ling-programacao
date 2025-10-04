//EX 4 - GESTAO DE NOTAS

#include <stdio.h>

#define ALUNOS 5
#define DISCIPLINAS 4

void inserirNotas(float notas[][DISCIPLINAS]) {
    int i, j;
    for (i = 0; i < ALUNOS; i++) {
        printf("Aluno %d:\n", i + 1);
        for (j = 0; j < DISCIPLINAS; j++) {
            printf("  Nota da disciplina %d: ", j + 1);
            scanf("%f", &notas[i][j]);
        }
    }
}

void exibirNotas(const float notas[][DISCIPLINAS]) {
    int i, j;
    printf("\nNotas:\n");
    for (i = 0; i < ALUNOS; i++) {
        printf("Aluno %d: ", i + 1);
        for (j = 0; j < DISCIPLINAS; j++) {
            printf("%.1f ", notas[i][j]);
        }
        printf("\n");
    }
}

float mediaAluno(const float notas[][DISCIPLINAS], int aluno) {
    int j;
    float soma = 0;
    for (j = 0; j < DISCIPLINAS; j++) {
        soma += notas[aluno][j];
    }
    return soma / DISCIPLINAS;
}

float mediaDisciplina(const float notas[][DISCIPLINAS], int disciplina) {
    int i;
    float soma = 0;
    for (i = 0; i < ALUNOS; i++) {
        soma += notas[i][disciplina];
    }
    return soma / ALUNOS;
}

void exibirRelatorioFinal(const float notas[][DISCIPLINAS]) {
    int i;
    float media;
    printf("\nRelatório Final:\n");
    for (i = 0; i < ALUNOS; i++) {
        media = mediaAluno(notas, i);
        printf("Aluno %d - Média: %.2f - %s\n", i + 1, media, (media >= 6.0) ? "Aprovado" : "Reprovado");
    }
}

int main() {
    float notas[ALUNOS][DISCIPLINAS];
    int opcao = -1;
    int i;

    while (opcao != 0) {
        printf("\n=== MENU DE NOTAS ===\n");
        printf("1. Inserir notas\n");
        printf("2. Exibir notas\n");
        printf("3. Média por aluno\n");
        printf("4. Média por disciplina\n");
        printf("5. Exibir aprovados/reprovados\n");
        printf("0. Sair\n");
        printf("Opção: ");
        scanf("%d", &opcao);

        switch (opcao) {
            case 1:
                inserirNotas(notas);
                break;
            case 2:
                exibirNotas(notas);
                break;
            case 3:
                for (i = 0; i < ALUNOS; i++) {
                    printf("Aluno %d: Média = %.2f\n", i + 1, mediaAluno(notas, i));
                }
                break;
            case 4:
                for (i = 0; i < DISCIPLINAS; i++) {
                    printf("Disciplina %d: Média = %.2f\n", i + 1, mediaDisciplina(notas, i));
                }
                break;
            case 5:
                exibirRelatorioFinal(notas);
                break;
            case 0:
                break;
            default:
                printf("Opção inválida.\n");
        }
    }

    return 0;
}


