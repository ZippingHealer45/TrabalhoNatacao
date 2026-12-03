#include <stdio.h>
#include "cadastrar.h"

void cadastrarNadador(Nadador nadadores[], int *total) {

    if (*total >= MAX_NADADORES) {
        printf("Limite de cadastros atingido!\n");
        return;
    }

    Nadador n;

    n.id = (*total == 0) ? 1 : nadadores[*total - 1].id + 1;

    printf("\n--- Cadastrar Nadador ---\n");

    printf("Nome: ");
    scanf(" %[^\n]", n.nome);

    printf("Idade (Numéricamente): ");
    scanf("%d", &n.idade);

    printf("Estilo de Natacao: ");
    scanf(" %[^\n]", n.estilo);

    printf("Distancia da prova (metros): ");
    scanf("%f", &n.distanciaMetros);

    printf("Tempo gasto (segundos): ");
    scanf("%f", &n.tempoSegundos);

    nadadores[*total] = n;
    (*total)++;

    printf("Nadador cadastrado com sucesso! ID: %d\n", n.id);
}