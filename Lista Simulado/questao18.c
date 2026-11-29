#include <stdio.h>

typedef struct {
    char nome[50];
    int codigo;
    float salario;
} Funcionario;

int main(void) {
    Funcionario funcionarios[4];
    float soma = 0.0f, media, maiorSalario;
    int i, posMaior = 0;

    for (i = 0; i < 4; i++) {
        printf("Funcionario %d\n", i + 1);
        printf("Nome: ");
        scanf(" %49[^\n]", funcionarios[i].nome);
        printf("Codigo: ");
        scanf("%d", &funcionarios[i].codigo);
        printf("Salario: ");
        scanf("%f", &funcionarios[i].salario);
        soma += funcionarios[i].salario;
    }

    media = soma / 4.0f;
    maiorSalario = funcionarios[0].salario;

    for (i = 1; i < 4; i++) {
        if (funcionarios[i].salario > maiorSalario) {
            maiorSalario = funcionarios[i].salario;
            posMaior = i;
        }
    }

    printf("\nFuncionario com maior salario: %s (codigo %d), R$ %.2f\n",
           funcionarios[posMaior].nome,
           funcionarios[posMaior].codigo,
           funcionarios[posMaior].salario);
    printf("Media salarial: R$ %.2f\n", media);

    printf("Salarios com reajuste de 10%% para quem esta abaixo da media:\n");
    for (i = 0; i < 4; i++) {
        if (funcionarios[i].salario < media) {
            printf("%s: R$ %.2f\n", funcionarios[i].nome,
                   funcionarios[i].salario * 1.10f);
        }
    }

    return 0;
}
