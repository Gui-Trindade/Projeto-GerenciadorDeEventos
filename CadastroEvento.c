#include <stdio.h>
#include <string.h>
#include <stdlib.h>

    char eventos[40][50];
    char nome[100][50];
    char data[10][100];
    char local[50][50];
    int capacidade[50];
    int total = 0;

void Cadastro(){
    
int erro = 0;
int continuar;

    do {
        printf("\n-- Registre um evento --\n");

        printf("Nome do evento: ");
        scanf("%s", nome[total]);

        printf("Data do evento: ");
        scanf("%s", data[total]);

        printf("Local do evento: ");
        scanf("%s", local[total]);

        printf("Capacidade maxima de pessoas para este evento: ");
        scanf("%d", &capacidade[total]);

        for (int i = 0; i < total; i++) {
            if (strcmp(local[i], local[total]) == 0 || strcmp(data[i], data[total]) == 0) {
                printf("\n[ERRO] Local ou Data ja estao ocupados por outro evento!\n");
                erro = 1; 
            }
        }

        if (erro == 1) {
            printf("\nDeseja tentar registrar outro evento? (1 - Sim / 0 - Nao): ");
            scanf("%d", &continuar); 
        }

        total++; 

        printf("\nEvento registrado com sucesso!\n");

        printf("Deseja registrar mais um evento? (1 - Sim / 0 - Nao): ");
        scanf("%d", &continuar);

    } while (continuar == 1); 

    printf("\n-- TODOS OS EVENTOS CADASTRADOS --\n");
    for (int i = 0; i < total; i++) {
        printf("\nEvento %d\n", i + 1);
        printf("Nome: %s\n", nome[i]);
        printf("Data: %s\n", data[i]);
        printf("Local: %s\n", local[i]);
        printf("Capacidade: %d pessoas\n", capacidade[i]);
        printf("------------------------\n");
    }

    printf("\n-- PROGRAMA ENCERRADO --\n");
    return 0;
}
