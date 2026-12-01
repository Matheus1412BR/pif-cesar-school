#include <stdio.h>
#include <string.h>
#include <ctype.h>
int main(void){char n[5][30],ini;int i,lo=0,cu=0,q=0;for(i=0;i<5;i++){printf("Nome %d: ",i+1);scanf(" %29[^\n]",n[i]);}for(i=1;i<5;i++){if(strlen(n[i])>strlen(n[lo]))lo=i;if(strlen(n[i])<strlen(n[cu]))cu=i;}ini=(char)tolower((unsigned char)n[0][0]);for(i=0;i<5;i++)if(tolower((unsigned char)n[i][0])==ini)q++;printf("Mais longo: %s\nMais curto: %s\nMesma inicial do primeiro: %d\n",n[lo],n[cu],q);return 0;}