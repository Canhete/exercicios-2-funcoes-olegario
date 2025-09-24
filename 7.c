/* 7) Crie uma função que receba uma matriz A contendo 10 linhas e 10 colunas e retorne a soma dos seus elementos. */

#include <stdio.h>
#include <stdlib.h>

const int linhas = 10;
const int colunas = 10;

float** alocarMatriz(){
    float **matriz = (float**) malloc(linhas * sizeof(float*));

    for(int i=0; i<linhas; i++){
        *(matriz + i) = (float*) malloc(colunas * sizeof(float));
    }
    return matriz;
}

void montarMatriz(float **matriz){
    printf("\tInsira os valores para matriz\n");
    for(int i=0; i<linhas; i++){
        for(int j=0; j<colunas; j++){
            printf("Digite M[%d][%d]: ", i+1, j+1);
            scanf("%f", *(matriz + i) + j);
        }
    }
}

float somarElementos(float **matriz){
    float soma = 0;
    for(int i=0; i<linhas; i++){
        for(int j=0; j<colunas; j++){
            soma += *(*(matriz + i) + j);
        }
    }
    return soma;
}

void imprimirMatriz(float **matriz){
    for(int i=0; i<linhas; i++){
        for(int j=0; j<colunas; j++){
            printf("%.2f\t", *(*(matriz + i) + j));
        }
        printf("\n");
    }
}

void liberarMatriz(float **matriz){
    for(int i=0; i<linhas; i++){
        free(*(matriz + i));
    }
    free(matriz);
}

void main(){
    float **matriz = alocarMatriz();

    montarMatriz(matriz);
    imprimirMatriz(matriz);

    float soma = somarElementos(matriz);
    printf("A soma dos elementos dessa matriz é: %.2f\n", soma);

    liberarMatriz(matriz);
}