#include <stdio.h>
#include <stdlib.h>
#include <time.h>
int main(void){int m[4][4],i,j,p=0,s=0,a=0;srand((unsigned)time(NULL));for(i=0;i<4;i++)for(j=0;j<4;j++)m[i][j]=rand()%20+1;for(i=0;i<4;i++){for(j=0;j<4;j++){printf("%4d",m[i][j]);if(i==j)p+=m[i][j];if(i+j==3)s+=m[i][j];if(j>i)a+=m[i][j];}printf("\n");}printf("Diagonal principal: %d\nSecundaria: %d\nAcima da principal: %d\n",p,s,a);return 0;}