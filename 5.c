/* 5) Escreva uma função que calcule o desvio-padrão d de um vetor V contendo n números */

#include <stdio.h>
#include <math.h>
#include <stdlib.h>

int n;

float raizQuadrada(float numero) { // Função manual para calcular raiz quadrada precisão simples
    if (numero < 0) { // Não existe raiz quadrada de número negativo
        printf("Erro: Número negativo!\n"); 
        return -1;
    }
    
    if (numero == 0 || numero == 1) { // Raizes de 1 e 0 são 1 e 0;
        return numero;
    }
    
    float precisao = 0.00001;
    float estimativa = numero;
    
    while (estimativa * estimativa - numero > precisao) {
        estimativa = (estimativa + numero / estimativa) / 2;
    }
    
    return estimativa;
}

float desvioPadrao(float *V){
    float desvio = 0;
    float media = 0;

    for(int i=0; i<n; i++){
        media += *(V + i); // Calcula média aritmética
    }
    media /= n;

    for(int i=0; i<n; i++){
        desvio += (*(V + i) - media) * (*(V + i) - media);
    }
    desvio /= n;
    desvio = raizQuadrada(desvio);

    return desvio;
}

void main(){
    printf("Digite o tamanho do vetor: ");
    scanf("%d", &n);

    float *vetor = (float*) malloc(n * sizeof(float)); // Alocação dinâmica do vetor

    for(int i=0; i<n; i++){
        printf("Digite V[%d]: ", i+1);
        scanf("%f", (vetor + i));
    }

    float valor = desvioPadrao(vetor);

    printf("Desvio padrão: %f\n", valor);
    free(vetor);
}