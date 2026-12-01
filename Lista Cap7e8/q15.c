#include <stdio.h>
int meuStrlen(char s[]){int i=0;while(s[i])i++;return i;}
void inverte(char s[]){int i,j=meuStrlen(s)-1;char x;for(i=0;i<j;i++,j--){x=s[i];s[i]=s[j];s[j]=x;}}
void removeChar(char s[],int p){int i,n=meuStrlen(s);if(p<0||p>=n)return;for(i=p;i<n;i++)s[i]=s[i+1];}
int main(void){char s[200];int n,p;printf("String: ");fgets(s,sizeof(s),stdin);n=meuStrlen(s);if(n&&s[n-1]=='\n')s[n-1]=0;printf("Tamanho: %d\n",meuStrlen(s));inverte(s);printf("Invertida: %s\nPosicao a remover (0 em diante): ",s);scanf("%d",&p);removeChar(s,p);printf("Resultado: %s\n",s);return 0;}