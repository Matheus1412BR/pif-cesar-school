#include <stdio.h>
#include <string.h>
#include <ctype.h>
int main(void){char s[300],c;int i,v=0,co=0,e=0;printf("Digite uma frase: ");fgets(s,sizeof(s),stdin);s[strcspn(s,"\n")]=0;for(i=0;i<(int)strlen(s);i++){c=(char)tolower((unsigned char)s[i]);if(c==' ')e++;else if(c>='a'&&c<='z'){if(c=='a'||c=='e'||c=='i'||c=='o'||c=='u')v++;else co++;}}printf("Vogais: %d\nConsoantes: %d\nEspacos: %d\n",v,co,e);return 0;}