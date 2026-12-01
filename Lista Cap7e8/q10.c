#include <stdio.h>
#include <stdlib.h>
#include <time.h>
#define JOGOS 5
int main(void){int j[JOGOS][6],i,k,x,rep;srand((unsigned)time(NULL));for(i=0;i<JOGOS;i++)for(k=0;k<6;k++){do{x=rand()%60+1;rep=0;for(int z=0;z<k;z++)if(j[i][z]==x)rep=1;}while(rep);j[i][k]=x;}for(i=0;i<JOGOS;i++){for(k=0;k<6;k++)printf("%02d ",j[i][k]);printf("\n");}return 0;}