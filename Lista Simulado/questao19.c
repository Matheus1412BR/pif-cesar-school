#include <stdio.h>

typedef enum { VISITANTE = 1, USUARIO, ADMIN } Nivel;

typedef struct {
    char nome[50];
    Nivel nivel;
} Usuario;

int main(void) {
    Usuario usuario;
    int nivel;

    printf("Nome do usuario: ");
    scanf(" %49[^\n]", usuario.nome);
    printf("Nivel (1=Visitante, 2=Usuario, 3=Administrador): ");
    scanf("%d", &nivel);

    usuario.nivel = (Nivel)nivel;

    printf("Usuario: %s\n", usuario.nome);

    switch (usuario.nivel) {
        case VISITANTE:
            printf("Permissao: apenas leitura\n");
            break;
        case USUARIO:
            printf("Permissao: leitura e escrita\n");
            break;
        case ADMIN:
            printf("Permissao: leitura, escrita e gerenciamento de usuarios\n");
            break;
        default:
            printf("Nivel invalido.\n");
    }

    return 0;
}
