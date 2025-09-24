/* 16) Elabore uma função que receba um vetor contendo N valores e retorne por referência o maior elemento do vetor e o número de vezes que esse elemento ocorreu no vetor. */

#include <stdio.h>
#include <stdlib.h>

int N;

int contarMaiores(float *vetor, float *maior){
    *maior = *vetor;
    int contagem = 0;

    for(int i=0; i<N; i++){ // Obter maior número
        if(*(vetor + i) > *maior){
            *maior = *(vetor + i);
        }
    }

    for(int i=0; i<N; i++){ // Obter quantidade de vezes que o maior número aparece
        if(*(vetor + i) == *maior){
            contagem++;
        }
    }

    return contagem;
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
    float maior;

    printf("Digite o tamanho do vetor: ");
    scanf("%d", &N);

    float *vetor = (float*) malloc(N * sizeof(float));

    montarVetor(vetor);

    imprimirVetor(vetor);

    int quantidadeDoMaior = contarMaiores(vetor, &maior);

    printf("Maior elemento do vetor: %.2f\n", maior);
    printf("Quantidade de vezes que aparece: %d\n", quantidadeDoMaior);

    free(vetor);
}