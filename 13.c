/* 13) Crie uma função que receba um vetor de tamanho N e ordene os seus valores. */

#include <stdio.h>
#include <stdlib.h>

int N;

void trocar(int *A, int *B){
    int temp = *A;
    *A = *B;
    *B = temp;
}

void ordenarVetor(int *vetor){
    for(int i = 0; i < N-1; i++){
        int indexMax = i;
        for(int j = i+1; j < N; j++){
            if (*(vetor + j) > *(vetor + indexMax)) {
                indexMax = j;
            }
        }
        trocar((vetor + i), (vetor + indexMax));
    }
}

void lerVetor(int *vetor){
    for(int i=0; i<N; i++){
        printf("Digite V[%d]: ", i);
        scanf("%d", (vetor + i));
    }
}

void imprimirVetor(int *vetor){
    for(int i=0; i<N; i++){
        printf("%d ", vetor[i]);
    }
    printf("\n");
}

void main(){
    printf("Digite o tamanho do vetor: ");
    scanf("%d", &N);

    int *vetor = (int*) malloc (N * sizeof(int));

    lerVetor(vetor);
    imprimirVetor(vetor);

    ordenarVetor(vetor);

    printf("Vetor ordenado:\n");
    imprimirVetor(vetor);

    free(vetor);
}