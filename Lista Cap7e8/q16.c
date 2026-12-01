#include <stdio.h>
#include <string.h>
int main(void){const char correta[]="c@esar2026";char s[100];int tent=0,ok=0;while(tent<3&&!ok){printf("Senha: ");scanf("%99s",s);if(strlen(s)<6){printf("Senha com menos de 6 caracteres; nao conta tentativa.\n");continue;}tent++;if(strcmp(s,correta)==0)ok=1;else printf("Senha incorreta.\n");}printf("%s\n",ok?"Acesso liberado":"Acesso bloqueado");return 0;}