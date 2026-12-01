#include <stdio.h>
#include <string.h>
#define MAX 10
typedef struct{char titulo[100],autor[100];int ano,disponivel;}Livro;
void cadastrar(Livro l[],int *n){if(*n==MAX){puts("Limite atingido");return;}printf("Titulo: ");scanf(" %99[^\n]",l[*n].titulo);printf("Autor: ");scanf(" %99[^\n]",l[*n].autor);printf("Ano: ");scanf("%d",&l[*n].ano);l[*n].disponivel=1;(*n)++;}
void listar(Livro l[],int n){int i;for(i=0;i<n;i++)printf("%s - %s (%d) - %s\n",l[i].titulo,l[i].autor,l[i].ano,l[i].disponivel?"Disponivel":"Emprestado");if(!n)puts("Biblioteca vazia");}
int buscar(Livro l[],int n,char t[]){int i;for(i=0;i<n;i++)if(strcmp(l[i].titulo,t)==0)return i;return -1;}
void alterar(Livro l[],int n,int devolver){char t[100];int p;printf("Titulo: ");scanf(" %99[^\n]",t);p=buscar(l,n,t);if(p<0)puts("Livro nao encontrado");else if(devolver&&!l[p].disponivel){l[p].disponivel=1;puts("Devolvido");}else if(!devolver&&l[p].disponivel){l[p].disponivel=0;puts("Emprestado");}else puts(devolver?"Livro ja disponivel":"Livro ja emprestado");}
int main(void){Livro l[MAX];int n=0,op;do{printf("\n1 Cadastrar\n2 Listar\n3 Buscar\n4 Emprestar\n5 Devolver\n0 Sair\nOpcao: ");scanf("%d",&op);if(op==1)cadastrar(l,&n);else if(op==2)listar(l,n);else if(op==3){char t[100];int p;printf("Titulo: ");scanf(" %99[^\n]",t);p=buscar(l,n,t);if(p<0)puts("Nao encontrado");else listar(&l[p],1);}else if(op==4)alterar(l,n,0);else if(op==5)alterar(l,n,1);else if(op!=0)puts("Opcao invalida");}while(op!=0);return 0;}