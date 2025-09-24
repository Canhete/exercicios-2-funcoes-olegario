/* 1) Escreva uma função que, dado um número real passado como parâmetro, retorne a parte inteira e a parte fracionária desse número por referência. */

void separarIntFrc(double num, int *parteInt, double *parteFrc){
    *parteInt = (int)num; // Converte para int (trunca a parte decimal)
    *parteFrc = num - *parteInt; // Calcula a parte fracionária
}

void main(){
    double numero, partefracionaria;
    int parteinteira;
    printf("Digite um número real: ");
    scanf("%lf", &numero);

    separarIntFrc(numero, &parteinteira, &partefracionaria);

    printf("Número: %lf\n", numero);
    printf("Parte inteira: %d\n", parteinteira);
    printf("Parte fracionária: %lf\n", partefracionaria);
}