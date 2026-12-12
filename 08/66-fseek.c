#include <stdio.h>
#include <stdlib.h>

int main() {
    
    FILE *arq = fopen("file.txt", "w");
    if (arq == NULL) {
        printf("erro");
        exit(1);
    }
    
    fprintf(arq, "ola pessoal tudo bem");
    fseek(arq, 0, SEEK_SET);
        

    fclose(arq);
    return 0;
}

//fseek() move o cursor de leitura/escrita para uma posiçao especifica em um arquivo
//fseek(arquivo, descolamento, origem)

//SEEK_SET: inicio do arquivo
//SEEK_CUR: posiçao atual
//SEEK_END: final do arquivo

//descolamento pode ser negativo

//ftell() pode dizer a posiçao atual do cursos no arquivo
// posiçao = ftell(arquivo);