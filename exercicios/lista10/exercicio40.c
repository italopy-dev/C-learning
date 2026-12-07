//PROGRAMA QUE SOLICITA UM TAMANHO E UMA STRING AO USUARIO
//ALOCA O TAMANHO NA MEMORIA E PRINTA A STRING DE VOLTA

#include <stdio.h>
#include <stdlib.h>

int main()
{
    int tam;

    printf("Tamanho: ");
    scanf("%d", &tam);

    char *p = (char *) malloc(tam + 1);

    printf("String: ");
    scanf("%s", p);

    printf("%s", p);
    free(p);

    return 0;
}