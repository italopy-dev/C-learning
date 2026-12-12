
// CONVERTE UM TEXTO DE .txt PRA BINARIO EM UM .dat

#include <stdio.h>
#include <stdlib.h>

int main() {
    
    FILE *arq = fopen("teste.txt", "r");
    FILE *arq2 = fopen("teste.dat", "wb");

    if (arq || arq2 == NULL) {
        printf("erro");
        exit(1);
    }


    int c;
    while ((c = fgetc(arq)) != EOF) {
        frite(&c, sizeof(char), 1, arq2);
    }
    
    
    fclose(arq);
    fclose(arq2);
    return 0;
}
