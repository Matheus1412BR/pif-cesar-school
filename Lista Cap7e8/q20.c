#include <stdio.h>
typedef struct{char nome[100];int matricula;float n1,n2;}Aluno;
int main(void){Aluno a;float m;printf("Nome: ");scanf(" %99[^\n]",a.nome);printf("Matricula: ");scanf("%d",&a.matricula);printf("Duas notas: ");scanf("%f%f",&a.n1,&a.n2);m=(a.n1+a.n2)/2;printf("Media: %.2f\n",m);if(m>=7)puts("Aprovado");else if(m>=4)puts("Final");else puts("Reprovado");return 0;}