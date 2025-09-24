/* 4) Escreva uma função que receba um array contendo a nota de 10 alunos e retorne a média dos alunos. */

#include <stdio.h>
#include <stdlib.h>

const int quantidade = 10;

float mediaNotas(float *notas){
    float media = 0;

    for(int i=0; i<quantidade; i++){
        media += *(notas + i);
    }
    media /= 10;

    return media;
}

void main(){
    float *notas = (float*) malloc (quantidade*sizeof(float)); // Alocação dinâmica do vetor de notas;

    for(int i=0; i<quantidade; i++){
        printf("Digite a nota do aluno[%d]: ", i+1);
        scanf("%f", (notas + i));
    }

    float mediaGeral = mediaNotas(notas);

    printf("A média dos 10 alunos foi: %.2f\n", mediaGeral);
    free(notas);
}