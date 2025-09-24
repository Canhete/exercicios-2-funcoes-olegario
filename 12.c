/* 12) Escreva uma função que receba como parâmetro um vetor contendo N valores inteiros. Essa função deve retornar, por referência, dois valores: a soma dos números pares e ímpares. */

#include <stdio.h>
#include <stdlib.h>

int n;

void montarVetor(int *vetor){
    printf("\tMonte o vetor\n");
    for(int i=0; i<n; i++){
        printf("Digite V[%d]: ", i+1);
        scanf("%d", (vetor + i));
    }
}

void somaParImpar(int *vetor, int *somaPar, int *somaImpar){
    *somaPar = 0;
    *somaImpar = 0;

    for(int i=0; i<n; i++){
        if(*(vetor + i) % 2 == 0){
            *somaPar += *(vetor + i);
        }
        if(*(vetor + i) % 2 != 0){
            *somaImpar += *(vetor + i);
        }
    }
}

void main(){
    printf("Digite o tamanho do vetor: ");
    scanf("%d", &n);

    int *vetor = (int*) malloc(n * sizeof(int));
    int par, impar;

    montarVetor(vetor);

    somaParImpar(vetor, &par, &impar);

    printf("Soma dos números pares: %d\n", par);
    printf("Soma dos números ímpares: %d\n", impar);

    free(vetor);
}