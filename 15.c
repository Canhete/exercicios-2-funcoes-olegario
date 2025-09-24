/* 15) Elabore uma função que receba um vetor contendo N valores e retorne por referência o maior e o menor elemento desse vetor. */

#include <stdio.h>
#include <stdlib.h>

int N;

void MaiorMenorElemento(float *vetor, float *maior, float *menor){
    *maior = *vetor;
    *menor = *vetor;
    for(int i=0; i<N; i++){
        if(*(vetor + i) > *maior){
            *maior = *(vetor + i);
        } else
        if(*(vetor + i) < *menor) {
            *menor = *(vetor + i);
        }
    }
}

void montarVetor(float *vetor){
    for(int i=0; i<N; i++){
        printf("Digite o V[%d]: ", i+1);
        scanf("%f", (vetor + i));
    }
}

void imprimirVetor(float *vetor){
    for(int i=0; i<N; i++){
        printf("%.2f\t", *(vetor + i));
    }
    printf("\n");
}

void main(){
    printf("Digite o tamanho do vetor: ");
    scanf("%d", &N);

    float *vetor = (float*) malloc(N * sizeof(float));

    montarVetor(vetor);

    imprimirVetor(vetor);

    float maior, menor;
    MaiorMenorElemento(vetor, &maior, &menor);

    printf("Maior elemento do vetor: %.2f\n", maior);
    printf("Menor elemento do vetor: %.2f\n", menor);

    free(vetor);
}