#include <stdio.h>

int main() {
    char nome[100];
    double nota1, nota2, resultado;

    printf("Qual seu nome completo: ");
    scanf(" %[^\n]", nome);

    printf("Digite a primeira nota do aluno: ");
    scanf("%lf", &nota1);

    printf("Digite a segunda nota do aluno: ");
    scanf("%lf", &nota2);
    
    resultado = (nota1 + nota2) / 2;
    
    printf("\n--- Boletim ---\n");
    printf("Nome: %s\n", nome);
    printf("Media: %.2lf\n", resultado);
    
    if(resultado >= 5 ){
        printf("aluno aprovado com media maior que 5!");
    }else{
        printf("aluno reprovado com media menor que 5!");
    }

    return 0;
}