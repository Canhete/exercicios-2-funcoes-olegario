/* 8) Faça uma função que receba, por parâmetro, uma matriz A contendo seis linhas e seis colunas. Essa função deve retornar, por referência, a soma dos elementos da sua diagonal principal e da sua diagonal secundária. */

#include <stdio.h>
#include <stdlib.h>

const int linhas = 6;
const int colunas = 6;

float** alocarMatriz(){
    float **matriz = (float**) malloc(linhas * sizeof(float*));

    for(int i=0; i<linhas; i++){
        *(matriz + i) = (float*) malloc(colunas * sizeof(float));
    }
    return matriz;
}

void lerMatriz(float **matriz){
    printf("\tMOnte a matriz\n");
    for(int i=0; i<linhas; i++){
        for(int j=0; j<colunas; j++){
            printf("Digite M[%d][%d]: ", i+1, j+1);
            scanf("%f", *(matriz + i) + j);
        }
    }
}

void somarDiagonais(float **matriz, float *diagonalPrincipal, float *diagonalSecundaria){
    *diagonalPrincipal = 0;
    *diagonalSecundaria = 0;
    for(int i = 0; i < linhas; i++){
        *diagonalPrincipal += *(*(matriz + i) + i);
        *diagonalSecundaria += *(*(matriz + i) + (linhas - 1 - i));
    }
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

    lerMatriz(matriz);
    imprimirMatriz(matriz);

    float diagonalPrincipal, diagonalSecundaria;
    somarDiagonais(matriz, &diagonalPrincipal, &diagonalSecundaria);

    printf("Soma diagonal principal: %.2f\n", diagonalPrincipal);
    printf("Soma diagonal secundária: %.2f\n", diagonalSecundaria);

    liberarMatriz(matriz);
}