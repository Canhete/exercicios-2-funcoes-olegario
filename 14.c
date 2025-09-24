/* 14) Elabore uma função que receba por parâmetros os coeficientes de uma equação do segundo grau. Em seguida, calcule e mostre as raízes dessa equação. Lembre-se de que as raízes são calculadas como

em que ∆ = b2 – 4 * a * c e ax2 +bx + c= 0 representa uma equação do segundo grau. A variável a tem de ser diferente de zero. Caso seja igual, imprima a mensagem “Não é equação de segundo grau” e retorne o valor −1. Do contrário, retorne o número de raízes e as raízes (por referência) se elas existirem:
• Se ∆ < 0, não existe real. Número de raízes: 0.
• Se ∆ = 0, existe uma raiz real. Número de raízes: 1.
• Se ∆ > 0, existem duas raízes reais. Número de raízes: 2 */

#include <stdio.h>
#include <math.h>

double raizQuadrada(double n){
    if (n < 0) return -1; // Não existe raiz de num negativo

    double estimativa = n;
    double precisao = 0.0000001;

    while(estimativa * estimativa - n > precisao){
        estimativa = (estimativa + n / estimativa) / 2;
    }

    return estimativa;
}

int calcularRaizSegundoGrau(double a, double b, double c, double *raiz1, double *raiz2) {
    if(a==0){
        printf("Não é equação de segundo grau!\n");
        return -1;
    }

    double delta = b * b - 4 * a * c;

    if(delta<0){
        printf("Não existe raiz real!\n");
        return 0;
    }

    else if(delta==0){
        *raiz1 = (-b + raizQuadrada(delta)) / (2 * a);
        *raiz2 = *raiz1;
        return 1;
    }

    else {
        *raiz1 = (-b + raizQuadrada(delta)) / (2 * a);
        *raiz2 = (-b - raizQuadrada(delta)) / (2 * a);
        return 2;
    }
}

void main(){
    double a, b, c;
    double raiz1, raiz2;
    printf("Digite os coeficientes da equação de 2º grau\nConsidere a fórmula padrão: ax² + bx + c = 0\n");
    printf("Digite o coeficiente a: ");
    scanf("%lf", &a);
    printf("Digite o coeficiente b: ");
    scanf("%lf", &b);
    printf("Digite o coeficiente c: ");
    scanf("%lf", &c);

    int n_raizes = calcularRaizSegundoGrau(a, b, c, &raiz1, &raiz2);

    printf("Número de raízes: %d\n", n_raizes);
    printf("Raiz x' = %lf\n", raiz1);
    printf("Raiz x'' = %lf\n", raiz2);
}