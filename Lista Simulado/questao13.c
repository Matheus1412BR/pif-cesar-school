#include <stdio.h>

int main(void) {
    int vendas[4][3];
    int i, j, totalProduto[3] = {0, 0, 0};
    int maiorProduto = 0;

    for (i = 0; i < 4; i++) {
        printf("Loja %d:\n", i + 1);
        for (j = 0; j < 3; j++) {
            printf("Quantidade do produto %d: ", j + 1);
            scanf("%d", &vendas[i][j]);
            totalProduto[j] += vendas[i][j];
        }
    }

    for (i = 0; i < 4; i++) {
        int totalLoja = 0;
        for (j = 0; j < 3; j++) {
            totalLoja += vendas[i][j];
        }
        printf("Total vendido pela loja %d: %d\n", i + 1, totalLoja);
    }

    for (j = 1; j < 3; j++) {
        if (totalProduto[j] > totalProduto[maiorProduto]) {
            maiorProduto = j;
        }
    }

    printf("Produto com mais unidades vendidas: produto %d (%d unidades)\n",
           maiorProduto + 1, totalProduto[maiorProduto]);

    return 0;
}
