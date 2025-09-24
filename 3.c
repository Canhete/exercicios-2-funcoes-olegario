/* 3) Escreva uma função que receba um array de 10 elementos e retorne a sua soma. */

#include <stdio.h>
#include <stdlib.h>

const int tamanho = 10;

int somarElementosArray(int *array){
    int soma = 0;
    for(int i=0; i<tamanho; i++){
        soma += *(array + i);
    }
    return soma;
}

void main(){
    int *array; // Ponteiro para o array;
    array = (int*) malloc(tamanho * sizeof(int)); // Alocação dinâmica do vetor

    printf("Monte um array de 10 elementos\n");
    for(int i=0; i<tamanho; i++){
        printf("Digite o array[%d]: ", i+1);
        scanf("%d", (array + i));
    }

    int soma = somarElementosArray(array);

    printf("Soma dos elementos desse array: %d\n", soma);
    free(array);
}