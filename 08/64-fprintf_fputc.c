#include <stdio.h>
#include <stdlib.h>

int main() {
    
    FILE *arq = fopen("file.txt", "w");
    if (arq == NULL) {
        printf("erro");
        exit(1);
    }
    
    fprintf(arq, "Ola mundo!");
    fputc('s', arq);
        

    fclose(arq);
    return 0;
}

//fprintf() escreve em um arquivo convertendo tipos para int
//fputc() escreve um caractere em um arquivo(fputs() escreve string)