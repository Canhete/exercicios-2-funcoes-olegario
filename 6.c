/* 6) Crie uma função que receba uma matriz A contendo cinco linhas e cinco colunas. Calcule na própria matriz A a sua transposta (se B é a matriz transposta de A, então A[i][j] = B[j][i]). */

#include <stdio.h>
#include <stdlib.h>

const int linhas = 5;
const int colunas = 5;

float** alocarMatriz() { // Alocação dinâmica da matriz
    float **matriz = (float**)malloc(linhas * sizeof(float*));
    
    for(int i = 0; i < linhas; i++) {
        *(matriz + i) = (float*)malloc(colunas * sizeof(float));
    }
    return matriz;
}

void lerMatriz(float **matriz) {
    printf("\tMonte a matriz %d x %d\n", linhas, colunas);
    for(int i = 0; i < linhas; i++) {
        for(int j = 0; j < colunas; j++) {
            printf("Digite M[%d][%d]: ", i+1, j+1);
            scanf("%f", *(matriz + i) + j);
        }
    }
}

void transporMatriz(float **matriz) {
    for(int i = 0; i < linhas; i++) {
        for(int j = i + 1; j < colunas; j++) { // Trocar apenas uma vez
            // Ponteiros para os elementos
            float *elemento_ij = *(matriz + i) + j;
            float *elemento_ji = *(matriz + j) + i;
            
            // Troca troca
            float temp = *elemento_ij;
            *elemento_ij = *elemento_ji;
            *elemento_ji = temp;
        }
    }
}

void imprimirMatriz(float **matriz) {
    for(int i = 0; i < linhas; i++) {
        float *linha = *(matriz + i);
        for(int j = 0; j < colunas; j++) {
            printf("%.2f\t", *(linha + j));
        }
        printf("\n");
    }
}

void liberarMatriz(float **matriz) {
    for(int i = 0; i < linhas; i++) {
        free(*(matriz + i));
    }
    free(matriz);
}

int main() {
    float **matriz = alocarMatriz();

    lerMatriz(matriz);
    
    printf("\t -=- Matriz Original -=-\n");
    imprimirMatriz(matriz);

    transporMatriz(matriz);

    printf("\t -=- Matriz Transposta -=-\n");
    imprimirMatriz(matriz);

    liberarMatriz(matriz);
    printf("\n");
    
    return 0;
}