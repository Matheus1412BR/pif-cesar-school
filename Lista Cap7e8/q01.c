#include <stdio.h>
#define TAM 10
int main(void){float v[TAM],s=0,ma,mi,m;int i,a=0;for(i=0;i<TAM;i++){printf("Nota %d: ",i+1);scanf("%f",&v[i]);s+=v[i];}m=s/TAM;ma=mi=v[0];for(i=1;i<TAM;i++){if(v[i]>ma)ma=v[i];if(v[i]<mi)mi=v[i];}for(i=0;i<TAM;i++)if(v[i]>m)a++;printf("Media %.2f\nMaior %.2f\nMenor %.2f\nAcima da media: %d\n",m,ma,mi,a);return 0;}