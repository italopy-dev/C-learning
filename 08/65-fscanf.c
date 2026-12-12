#include <stdio.h>
#include <stdlib.h>

int main() {
    
    FILE *arq = fopen("file.txt", "w");
    if (arq == NULL) {
        printf("erro");
        exit(1);
    }
    
    char str[50];
    int n;

    fscanf(arq, "%s", &str);
    fscanf(arq, "%d", &n);

        

    fclose(arq);
    return 0;
}

//fscanf() le determinados tipos em um arquivo e pode salvar numa variavel