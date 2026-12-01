#include <stdio.h>
#define TAMANHO 15
int main(void){int v[TAMANHO],n=0,x,i;do{printf("Numero (0 para parar): ");scanf("%d",&x);if(x){if(n==TAMANHO){printf("BUFFER LOTADO\n");break;}v[n++]=x;}}while(x!=0&&n<TAMANHO);if(n==TAMANHO)printf("BUFFER LOTADO\n");for(i=n-1;i>=0;i--)printf("%d ",v[i]);printf("\n");return 0;}