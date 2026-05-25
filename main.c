#include <stdio.h>
#include <string.h>
#include <stdlib.h>
#include <locale.h>

//variaveis do evento
char nomeEvento[40][50];
char dataEvento[40][15];
char localEvento[40][50];
int capMaxEvento[40];
int totalEventos = 0;

char nomePart[100][50];
int idadePart[100];
int eventoDoPart[100];
int presencaPart[100];
int totalPart = 0;

void login() {
    char usuarioSalvo[20] = "admin";
    char senhaSalva[20] = "1234";
    char usuario[20];
    char senha[20];
    //quebra o loop quando usuario acerta login/senha
    int logado = 0;

    do {
        printf("\n==================================================\n");
        printf("                TELA DE ACESSO                    \n");
        printf("==================================================\n");

        printf("Usuário: ");
        scanf("%s", usuario);

        printf("Senha: ");
        scanf("%s", senha);

        if (strcmp(usuario, usuarioSalvo) == 0 && strcmp(senha, senhaSalva) == 0) {
            printf("\n[SUCESSO] Login efetuado com sucesso!\n");
            logado = 1;
        } else {
            printf("\n[ERRO] Usuário ou senha incorretos! Tente novamente.\n");
        }
    } while (logado == 0);
}

void cadastrarEvento() {
    int continuar;

    do {
        printf("\n-- Registre um evento --\n");

        if (totalEventos >= 40) {
            printf("Limite máximo de eventos atingido!\n");
            return;
        }

        printf("Nome do evento: ");
        scanf("%s", nomeEvento[totalEventos]);

        printf("Data do evento (DD/MM/AAAA): ");
        scanf("%s", dataEvento[totalEventos]);

        printf("Local do evento: ");
        scanf("%s", localEvento[totalEventos]);

        printf("Capacidade máxima de pessoas para este evento: ");
        scanf("%d", &capMaxEvento[totalEventos]);

        int erro = 0;
        for (int i = 0; i < totalEventos; i++) {
            if (strcmp(localEvento[i], localEvento[totalEventos]) == 0 &&
                strcmp(dataEvento[i], dataEvento[totalEventos]) == 0) {
                printf("\n[ERRO] Local e Data já estão ocupados por outro evento!\n");
                erro = 1;
            }
        }

        if (erro == 1) {
            printf("\nDeseja tentar registrar outro evento? (1 - Sim / 0 - Não): ");
            scanf("%d", &continuar);
            if (continuar == 0) return;
            else continue;
        }

        printf("\nEvento cadastrado! Código do evento: %d\n", totalEventos);
        totalEventos++;

        printf("Deseja registrar mais um evento? (1 - Sim / 0 - Não): ");
        scanf("%d", &continuar);

    } while (continuar == 1);
}

void listarEventos() {
    printf("\n==================================================\n");
    printf("               LISTA DE EVENTOS                   \n");
    printf("==================================================\n");

    if (totalEventos == 0) {
        printf("\nNenhum evento cadastrado até agora.\n");
        printf("==================================================\n");
        return;
    }

    for (int i = 0; i < totalEventos; i++) {
        int inscritosNesteEvento = 0;
        for (int p = 0; p < totalPart; p++) {
            if (eventoDoPart[p] == i) {
                inscritosNesteEvento++;
            }
        }

        printf(" Código do Evento: %d\n", i);
        printf(" Nome: %s\n", nomeEvento[i]);
        printf(" Data: %s\n", dataEvento[i]);
        printf(" Local: %s\n", localEvento[i]);
        printf(" Capacidade: %d pessoas\n", capMaxEvento[i]);
        printf(" Inscritos Atuais: %d\n", inscritosNesteEvento);
        printf("--------------------------------------------------\n");
    }

    printf(" Total de eventos: %d\n", totalEventos);
    printf("==================================================\n");
}

void inscreverParticipante() {
    int continuar;

    do {
        printf("\n-- Registre um participante --\n");

        if (totalEventos == 0) {
            printf("Cadastre um evento primeiro!\n");
            return;
        }

        if (totalPart >= 100) {
            printf("Limite máximo de participantes atingido!\n");
            return;
        }

        int codigo;
        printf("Digite o Código do evento que deseja participar: ");
        scanf("%d", &codigo);

        if (codigo < 0 || codigo >= totalEventos) {
            printf("[ERRO] Código de evento inválido!\n");
            printf("\nDeseja tentar novamente? (1 - Sim / 0 - Não): ");
            scanf("%d", &continuar);
            if (continuar == 0) return;
            else continue;
        }

        int inscritosNesteEvento = 0;
        for (int p = 0; p < totalPart; p++) {
            if (eventoDoPart[p] == codigo) {
                inscritosNesteEvento++;
            }
        }

        if (inscritosNesteEvento >= capMaxEvento[codigo]) {
            printf("\n[ERRO] Desculpe, este evento já está lotado!\n");
            printf("\nDeseja tentar outro evento? (1 - Sim / 0 - Não): ");
            scanf("%d", &continuar);
            if (continuar == 0) return;
            else continue;
        }

        printf("Nome do(a) convidado(a): ");
        scanf("%s", nomePart[totalPart]);

        printf("Idade do(a) convidado(a): ");
        scanf("%d", &idadePart[totalPart]);

        int erro = 0;
        for (int i = 0; i < totalPart; i++) {
            if (strcmp(nomePart[i], nomePart[totalPart]) == 0 && eventoDoPart[i] == codigo) {
                printf("\n[ERRO] Nome do(a) convidado(a) já registrado neste evento!\n");
                erro = 1;
                break;
            }
        }

        if (erro == 1) {
            printf("\nDeseja tentar registrar outro(a) convidado(a)? (1 - Sim / 0 - Não): ");
            scanf("%d", &continuar);
            if (continuar == 0) return;
            else continue;
        }

        eventoDoPart[totalPart] = codigo;
        presencaPart[totalPart] = 0;

        printf("\nConvidado(a) registrado(a) com sucesso! Código do participante: %d\n", totalPart);
        totalPart++;

        printf("Deseja registrar mais um(a) convidado(a)? (1 - Sim / 0 - Não): ");
        scanf("%d", &continuar);

    } while (continuar == 1);
}

void exibirParticipantes() {
    printf("\n==================================================\n");
    printf("      LISTA DE PARTICIPANTES INSCRITOS            \n");
    printf("==================================================\n");

    if (totalEventos == 0) {
        printf("\nNenhum evento cadastrado até o momento.\n");
        printf("==================================================\n");
        return;
    }

    int codigo;
    printf("Digite o Código do evento: ");
    scanf("%d", &codigo);

    if (codigo < 0 || codigo >= totalEventos) {
        printf("[ERRO] Código de evento inválido!\n");
        printf("==================================================\n");
        return;
    }

    printf("\nInscritos no evento '%s':\n", nomeEvento[codigo]);
    printf("--------------------------------------------------\n");

    int achouAlguem = 0;
    for (int i = 0; i < totalPart; i++) {
        if (eventoDoPart[i] == codigo) {
            printf(" Código do Participante: %d\n", i);
            printf(" Nome: %s\n", nomePart[i]);
            printf(" Idade: %d anos\n", idadePart[i]);

            if (presencaPart[i] == 1) {
                printf(" Status: [PRESENÇA CONFIRMADA]\n");
            } else {
                printf(" Status: [PENDENTE]\n");
            }
            printf("--------------------------------------------------\n");
            achouAlguem = 1;
        }
    }

    if (achouAlguem == 0) {
        printf("Nenhum participante inscrito neste evento ainda.\n");
    }

    printf("==================================================\n");
}

void confirmarPresenca() {
    printf("\n==================================================\n");
    printf("          CONFIRMAÇÃO DE PRESENÇA                 \n");
    printf("==================================================\n");

    if (totalPart == 0) {
        printf("\n[AVISO] Nenhum participante inscrito para confirmar presença.\n");
        printf("==================================================\n");
        return;
    }

    int codPart;
    printf("Digite o Código do Participante: ");
    scanf("%d", &codPart);

    if (codPart < 0 || codPart >= totalPart) {
        printf("\n[ERRO] Código de participante inválido!\n");
    } else if (presencaPart[codPart] == 1) {
        printf("\n[AVISO] A presença de %s já estava confirmada!\n", nomePart[codPart]);
    } else {
        presencaPart[codPart] = 1;
        printf("\n[SUCESSO] Presença de %s confirmed com sucesso!\n", nomePart[codPart]);
    }

    printf("==================================================\n");
}

int main() {
    setlocale(LC_ALL, "");
    int opcao;

    login();

    do {
        printf("\n----- Selecione uma opção -----\n");
        printf("1. Cadastrar Eventos\n");
        printf("2. Listar Eventos\n");
        printf("3. Inscrever Participantes\n");
        printf("4. Exibir Participantes Inscritos\n");
        printf("5. Confirmar Presença de Participantes\n");
        printf("0. Sair do Programa\n");
        printf("Opção: ");

        scanf("%d", &opcao);

        switch (opcao) {
            case 1: cadastrarEvento();       break;
            case 2: listarEventos();         break;
            case 3: inscreverParticipante(); break;
            case 4: exibirParticipantes();   break;
            case 5: confirmarPresenca();     break;
            case 0: printf("Saindo do programa...\n"); break;
            default: printf("Opção inválida, tente novamente.\n");
        }
    } while (opcao != 0);

    return 0;
}