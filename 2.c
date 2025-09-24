/* Escreva uma função para o cálculo do volume e da área de uma esfera
V = 4/3 * pi + r * r * r
A = 4 * pi * r * r
em que π = 3.1414592. O valor do raio r deve ser passado por parâmetro, e os valores calculados devem ser retornados por referência. */

const double pi = 3.1414592; // Constante de pi

void calcularAreaVolEsfera(double r, double *V, double *A){
    *V = (4/3 * pi) + (r * r * r);
    *A = (4 * pi * r * r);
}

void main(){
    double raio, volume, area;
    printf("\tVamos calcular a área e o volume de uma esfera\n");
    printf("Digite o raio: ");
    scanf("%lf", &raio);

    calcularAreaVolEsfera(raio, &volume, &area);

    printf("Com pi = %lf\ne raio = %lf\n", pi, raio);
    printf("Volume da esfera: %lf u.c.\n", volume);
    printf("Área da esfera: %lf u.a.\n", area);
}