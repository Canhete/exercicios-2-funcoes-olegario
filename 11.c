/* 11) Escreva uma função que receba uma string e converta todos os seus caracteres em maiúscula. Dica: subtraia 32 dos caracteres cujo código ASCII está entre 97 e 122. */

#include <stdio.h>
#include <string.h>

char* paraMaiuscula(char *string){
    while(*string != '\0'){
        if(*string >= 97 && *string <= 122 && string != NULL){ // Verifica se a letra está entre o conjunto de caracteres na tabela ASCII e se o caracter não é nulo, pois se subtrair desse escopo, esses caracteres também mudariam
            *string -= 32;
        }
        string++;
    }

    return string;
}

void main(){
    char palavra[100];
    printf("Digite uma palavra para conveter para maiúscula: ");
    scanf(" %s", palavra);

    paraMaiuscula(&palavra);

    printf("'%s'\n", palavra);
}