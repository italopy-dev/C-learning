#include <stdio.h>
#include <stdlib.h>

int main() {
    
    FILE *arq = fopen("file.txt", "r");
    if (arq == NULL) {
        printf("erro");
        exit(1);
    }
    
    int c;
    while ((c = fgetc(arq)) != EOF) {
        putchar(c);
    }
        

    fclose(arq);
    return 0;
}

//fgetc() le caractere por caractere de um arquivo