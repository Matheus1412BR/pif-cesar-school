#include <stdio.h>
#include <string.h>
int main(void){char n[3][100],aux[100];int i,j;for(i=0;i<3;i++){printf("Nome %d: ",i+1);scanf(" %99[^\n]",n[i]);}for(i=0;i<2;i++)for(j=i+1;j<3;j++)if(strcmp(n[i],n[j])>0){strcpy(aux,n[i]);strcpy(n[i],n[j]);strcpy(n[j],aux);}for(i=0;i<3;i++)puts(n[i]);return 0;}