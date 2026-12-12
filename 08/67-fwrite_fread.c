#include <stdio.h>
#include <stdlib.h>

int main() {
    
    FILE *arq = fopen("file.txt", "w");
    if (arq == NULL) {
        printf("erro");
        exit(1);
    }
    
    char dados[5];
    int lidos = fread(dados, 1, 5, arq);
    int escritos = fwrite(dados, 1, 5, arq);

    
    fclose(arq);
    return 0;
}

//fread() le blocos de dados de um arquivo e os armazena na memora
//fwrite() escreve blocos de dados da memoria em um arquivo

//fread(ponteiro, tamanho, qtd, arquivo)
//fwrite(ponteiro, tamanho, qtd, arquivo)