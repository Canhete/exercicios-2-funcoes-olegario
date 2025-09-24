/* 9) Crie uma estrutura representando um aluno de uma disciplina. Essa estrutura deve conter o número de matrícula do aluno, seu nome e as notas de três provas. Agora, escreva uma função que receba um vetor de tamanho N dessa estrutura. Essa função deve retornar o índice do aluno que possui a maior média geral entre todos os alunos. */

#include <stdio.h>
#include <string.h>

struct Aluno {
    int matricula;
    char nome[100];
    float notas[3];
};

int N; // Variável global da quantidade de alunos

float calcularMedia(struct Aluno aluno){
    float media = (aluno.notas[0] + aluno.notas[1] + aluno.notas[2]) / 3;
    return media; 
}

int acharAlunoComMelhorMedia(struct Aluno alunos[N]){
    int melhor = 0;
    float maiorMedia = calcularMedia(alunos[0]);
    
    for (int i=1; i<N; i++) {
        float mediaAtual = calcularMedia(alunos[i]);
        if (mediaAtual > maiorMedia) {
            maiorMedia = mediaAtual;
            melhor = i;
        }
    }

    return melhor;
}

void matricularAluno(struct Aluno *aluno) {
    printf("Matrícula: ");
    scanf("%d", &aluno->matricula);
    getchar(); // Limpa o buffer
    
    printf("Nome: ");
    fgets(aluno->nome, 100, stdin);
    aluno->nome[strcspn(aluno->nome, "\n")] = '\0'; // Remove quebra de linha
    
    printf("3 notas (separadas por espaço): ");
    scanf("%f %f %f", &aluno->notas[0], &aluno->notas[1], &aluno->notas[2]);
}

void main(){
    printf("Quantos alunos? ");
    scanf("%d", &N);
    
    struct Aluno alunos[N];
    
    // Ler dados dos alunos
    printf("\n-=- CADASTRO DE ALUNOS -=-\n");
    for (int i = 0; i < N; i++) {
        printf("\n\tAluno %d:\n", i + 1);
        matricularAluno(&alunos[i]);
    }
    
    int indiceMelhor = acharAlunoComMelhorMedia(alunos);
    
    printf("\n=== MELHOR ALUNO ===\n");
    printf("Índice no vetor: %d\n", indiceMelhor);
    printf("Matrícula: %d\n", alunos[indiceMelhor].matricula);
    printf("Nome: %s\n", alunos[indiceMelhor].nome);
    printf("Notas: %.1f, %.1f, %.1f\n", 
        alunos[indiceMelhor].notas[0], 
        alunos[indiceMelhor].notas[1], 
        alunos[indiceMelhor].notas[2]);
    printf("Média: %.2f\n", calcularMedia(alunos[indiceMelhor]));
}