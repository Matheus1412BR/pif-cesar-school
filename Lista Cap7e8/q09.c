#include <stdio.h>
void lerNotas(float m[][4],int alunos); float mediaAluno(float m[][4],int aluno); float mediaProva(float m[][4],int alunos,int prova);
int main(void){float n[5][4];int i;lerNotas(n,5);for(i=0;i<5;i++)printf("Media aluno %d: %.2f\n",i+1,mediaAluno(n,i));for(i=0;i<4;i++)printf("Media prova %d: %.2f\n",i+1,mediaProva(n,5,i));return 0;}
void lerNotas(float m[][4],int a){int i,j;for(i=0;i<a;i++)for(j=0;j<4;j++){printf("Nota aluno %d prova %d: ",i+1,j+1);scanf("%f",&m[i][j]);}}
float mediaAluno(float m[][4],int a){int j;float s=0;for(j=0;j<4;j++)s+=m[a][j];return s/4;}
float mediaProva(float m[][4],int a,int p){int i;float s=0;for(i=0;i<a;i++)s+=m[i][p];return s/a;}