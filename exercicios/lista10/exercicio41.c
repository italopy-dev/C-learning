//UM PEQUENO CRUD DE LIVROS EM C

#include <stdio.h>
#include <string.h>
#include <stdlib.h>

typedef struct {
    char nome[100];
    int ano;
} Livro;


Livro *livros = NULL;
int qtd = 0;

void adicionar() {
    char nome[100];
    int ano;

    printf("Digite o nome: ");
    getchar();
    fgets(nome, 99, stdin);
    if (nome[strlen(nome) - 1] == '\n') {nome[strlen(nome) - 1] = '\0';}
    printf("Digite o ano: ");
    scanf("%d", &ano);

    Livro *p = realloc(livros, (qtd + 1) * sizeof(Livro));
    if (p == NULL) {
        return;
    }
    livros = p;

    strcpy(livros[qtd].nome, nome);
    livros[qtd].ano = ano;
    ++qtd;

    system("cls");
}

void ver() {
    system("cls");
    for (int i = 0; i < qtd; i++) {
        printf("\n%d - %s(%d)\n", i+1, livros[i].nome, livros[i].ano);
    }
}

void remover() {
    int n;
    printf("Digite o indice do livro que deseja remover: ");
    scanf("%d", &n);

    if (n > qtd || n < 1) {
        printf("Nao pode ser maior que a quantidade e menor que 1!");
        return;
    }


    for (int i = n; i < qtd; i++) {
        livros[i-1] = livros[i];
    }

    --qtd;

    if (qtd <= 0) {
        free(livros);
        livros = NULL;
        return;
    }

    Livro *p = realloc(livros, (qtd) * sizeof(Livro));
    if (p != NULL) {
        livros = p;
    }

    system("cls");

}


int main() {
    int escolha;

    while (1) {
        printf("\nESCOLHA UMA OPCAO:\n");
        printf("1 - ADICIONAR\n");
        printf("2 - VER\n");
        printf("3 - REMOVER\n");
        printf("4 - SAIR\n");

        scanf("%d", &escolha);

        switch (escolha) {
            case 1:
                adicionar();
                break;

            case 2:
                ver();
                break;

            case 3:
                remover();
                break;

            case 4:
                free(livros);
                livros = NULL;
                return 0;

            default:
                printf("Opcao invalida!\n");
                break;
        }
    }

    return 0; 
}

    

