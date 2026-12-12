#include <stdio.h>
#include <stdlib.h>

int main() {
    
    FILE *arq = tmpfile();
    if (arq == NULL) {
        printf("erro");
        exit(1);
    }
    
    fprintf(arq, "Dados temporarios!");

    fclose(arq);
    return 0;
}

// arquivos temporarios armazenam dados provisoriamente durante a execuçao
// de um programa, sendo removidos apos o fechamentos