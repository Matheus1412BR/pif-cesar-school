#include <stdio.h>
#include <string.h>

int main(void) {
    char mensagem[300];
    int k, i;

    printf("Digite a mensagem em letras maiusculas: ");
    fgets(mensagem, sizeof(mensagem), stdin);
    mensagem[strcspn(mensagem, "\n")] = '\0';

    printf("Digite o deslocamento k: ");
    scanf("%d", &k);

    k = ((k % 26) + 26) % 26;

    for (i = 0; mensagem[i] != '\0'; i++) {
        if (mensagem[i] >= 'A' && mensagem[i] <= 'Z') {
            mensagem[i] = 'A' + (mensagem[i] - 'A' + k) % 26;
        }
    }

    puts(mensagem);
    return 0;
}
