
// MESMA COISA DO ANTERIOR, MAS USANDO fwrite() E fread()

#include <stdio.h>
#include <stdlib.h>

typedef struct {
    char nome[50];
    int matricula;
    float nota;
} Aluno;


int main() {
    
    FILE *arq = fopen("teste.dat", "rb+");
    if (arq == NULL) {
        printf("erro");
        exit(1);
    }

    Aluno alunos[2];
    for (int i = 0; i < 2; i++) {
        printf("\nDigite o nome do aluno: ");
        scanf("%49s", &alunos[i].nome);
        printf("Digite a matricula: ");
        scanf("%d", &alunos[i].matricula);
        printf("Digite a nota final do aluno: ");
        scanf("%f", &alunos[i].nota);

    }

    for (int i = 0; i < 2; i++) {
        fwrite(&alunos[i], sizeof(Aluno), 1, arq);
       
    }
    
    rewind(arq);
    Aluno dados[2];
    for (int i = 0; i < 2; i++) {
        fread(&dados[i], sizeof(Aluno), 1, arq);
    }
    
    system("cls");
    for (int i = 0; i < 2; i++) {
        printf("%s\n", dados[i].nome);
        printf("%d\n", dados[i].matricula);
        printf("%f\n", dados[i].nota);
        putchar('\n');

    }


    fclose(arq);
    return 0;
}