#include <stdio.h>
#include <stdlib.h>

int main() {
    
    FILE *arq = fopen("file.txt", "r");
    if (arq == NULL) {
        printf("erro");
        exit(1);
    }

    fclose(arq);
    return 0;
}

/* FILE é um ponteiro que aponta para o inicio de um arquivo aberto com o fopen.
   fopen("nome do arquivo/caminho", "modo de abertura")
   
   exit(), funçao da stdlib.h, força o encerramento do programa.
   O numero 1 é passado para o OS para informar que o programa encerrou com erro
   
   fclose() libera o espaço do arquivo da memoria, assim como o free()*/