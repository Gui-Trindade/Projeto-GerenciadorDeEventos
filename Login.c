#include <stdio.h>
#include <string.h>
#include <stdlib.h>

void Login() {
    char usuario[30] = "admin123";
    char senha[30] = "teste123";
    int autenticado = 0;

    char inputUsuario[20];
    char inputSenha[20];

    do {
        // **
        printf("\n==================\n");
        printf("      LOGIN\n");
        printf("==================\n");

        printf("Usuário: ");
        scanf("%29s", inputUsuario);

        printf("Senha: ");
        scanf("%29s", inputSenha);

        if (strcmp(inputUsuario, usuario) == 0 && strcmp(inputSenha, senha) == 0) {
            system("cls");
            printf("\n---> Acesso Garantido! Bem-vindo.\n");
            autenticado = 1;
        }
        else {
            system("cls");
            // **
            printf("\n!!! Usuário ou senha incorretos. Tente novamente. !!!\n");
        }

    } while (autenticado == 0);
}


