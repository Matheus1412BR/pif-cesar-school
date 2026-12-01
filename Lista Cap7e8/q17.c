#include <stdio.h>
#include <string.h>
int main(void){char nome[60],sob[60],completo[125];printf("Nome: ");scanf("%59s",nome);printf("Sobrenome: ");scanf("%59s",sob);strcpy(completo,sob);strcat(completo,", ");strcat(completo,nome);puts(completo);printf("Caracteres: %lu\n",(unsigned long)strlen(completo));return 0;}