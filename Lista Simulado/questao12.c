#include <stdio.h>
#define TAM 10

int main(void) {
    float temperaturas[TAM], soma = 0.0f, maior, media;
    int i, posMaior = 0, acima = 0;

    for (i = 0; i < TAM; i++) {
        printf("Temperatura do dia %d: ", i + 1);
        scanf("%f", &temperaturas[i]);
        soma += temperaturas[i];
    }

    media = soma / TAM;
    maior = temperaturas[0];

    for (i = 1; i < TAM; i++) {
        if (temperaturas[i] > maior) {
            maior = temperaturas[i];
            posMaior = i;
        }
    }

    for (i = 0; i < TAM; i++) {
        if (temperaturas[i] > media) acima++;
    }

    printf("Temperatura media: %.2f\n", media);
    printf("Maior temperatura: %.2f, na posicao %d\n", maior, posMaior + 1);
    printf("Dias acima da media: %d\n", acima);

    return 0;
}
