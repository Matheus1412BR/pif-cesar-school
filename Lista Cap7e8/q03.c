#include <stdio.h>
#include <stdlib.h>
#include <time.h>
int main(void){int v[30],f[6]={0},i;srand((unsigned)time(NULL));for(i=0;i<30;i++){v[i]=rand()%6+1;f[v[i]-1]++;}for(i=0;i<6;i++)printf("Face %d: %d vezes\n",i+1,f[i]);return 0;}