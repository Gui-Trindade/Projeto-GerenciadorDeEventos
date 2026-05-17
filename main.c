#include <stdio.h>
#include <string.h>
#include <stdlib.h>
#include <locale.h>


void Login();

int main() {
    setlocale(LC_ALL, "");
    Login();

    printf("----- Selecione uma opção -----");

    printf("\n1. Cadastrar Eventos");
    printf("\n2. Listar Eventos");
    printf("\n3. Inscrever Participantes");
    printf("\n4. Exibir Participantes Inscritos");
    printf("\n4. Confirmar Presença de Participantes");

    return 0;
}
