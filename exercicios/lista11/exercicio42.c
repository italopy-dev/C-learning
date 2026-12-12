
// GUARDA O NOME, MATRICULA E NOTA DE 5 ALUNOS, ESCREVE NUM .txt, E PEGA OS DADOS
// DO .txt

#include <stdio.h>
#include <stdlib.h>

typedef struct {
    char nome[50];
    int matricula;
    float nota;
} Aluno;


int main() {
    
    FILE *arq = fopen("teste.txt", "r+");
    if (arq == NULL) {
        printf("erro");
        exit(1);
    }

    Aluno alunos[5];
    for (int i = 0; i < 5; i++) {
        printf("\nDigite o nome do aluno: ");
        scanf("%49s", &alunos[i].nome);
        printf("Digite a matricula: ");
        scanf("%d", &alunos[i].matricula);
        printf("Digite a nota final do aluno: ");
        scanf("%f", &alunos[i].nota);

    }

    for (int i = 0; i < 5; i++) {

        fprintf(arq, "%s\n", alunos[i].nome);
        fprintf(arq, "%i\n", alunos[i].matricula);
        fprintf(arq, "%f\n", alunos[i].nota);
        fputc('\n', arq);
    }
    
    rewind(arq);
    system("cls");
    int c;
    while ((c = fgetc(arq)) != EOF) {
        putchar(c);
    }

    fclose(arq);
    return 0;
}