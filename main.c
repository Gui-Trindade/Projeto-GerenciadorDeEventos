#include <stdio.h>
#include <string.h>
#include <stdlib.h>
#include <locale.h>


void Login();

int main() {
    int opcao;

    setlocale(LC_ALL, "");
    Login();

    printf("----- Selecione uma opçãoo -----");

    do {
        printf("\n----- Selecione uma opção -----\n");
        printf("1. Cadastrar Eventos\n");
        printf("2. Listar Eventos\n");
        printf("3. Inscrever Participantes\n");
        printf("4. Exibir Participantes Inscritos\n");
        printf("5. Confirmar Presença de Participantes\n");
        printf("0. Sair do Programa\n");

        scanf("%i", &opcao);

    switch(opcao){
        case 1: Cadastro(); break;
        case 2: Evento(); break;
        case 3: Inscrever(); break;
        case 4: Exibir(); break;
        case 5: Presenca(); break;
        default: printf("Opção Invalida, tente novamente");
    }
        } while(opcao != 0);
    return 0;
}
