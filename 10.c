/* 10) Escreva uma função que receba uma string e retorne se ela é um palíndromo (1) ou não (0). Um palíndromo é uma palavra que tem a propriedade de poder ser lida tanto da direita para a esquerda como da esquerda para a direita. Exemplos: ovo, arara, rever, asa, osso etc. */

#include <stdio.h>
#include <stdlib.h>
#include <stdbool.h>
#include <string.h>

bool ehPalindromo(char *palavra){
    int inicio = 0; // Começa no inicio
    int fim = strlen(palavra) - 1; // Começa no fim
    
    while(inicio < fim){ // Ponteiros que percorrem do inicio e do fim
        if(palavra[inicio] != palavra[fim]){
            // Não é palindromo
            return 0; // Falso
        }
        inicio++;
        fim--;
    }
    // Se passar na varredura de inicio e fim, é palindromo
    return 1; // Verdadeiro
}

void main(){
    char palavra[100];
    
    printf("Digite uma palavra: ");
    scanf("%s", palavra);
    
    if (ehPalindromo(palavra)) {
        printf("'%s' é um palíndromo!\n", palavra);
    } else {
        printf("'%s' não é um palíndromo.\n", palavra);
    }
}