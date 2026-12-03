#include <stdio.h>
#include "alterar.h"

void alterarNadador(Nadador nadadores[], int total) {

    int idBusca;

    printf("\nDigite o ID para alterar: ");
    scanf("%d", &idBusca);

    for (int i = 0; i < total; i++) {

        if (nadadores[i].id == idBusca) {

            printf("Novo Nome (%s): ", nadadores[i].nome);
            scanf(" %[^\n]", nadadores[i].nome);

            printf("Nova Idade (Numéricamente) (%d): ", nadadores[i].idade);
            scanf("%d", &nadadores[i].idade);

            printf("Novo Estilo (%s): ", nadadores[i].estilo);
            scanf(" %[^\n]", nadadores[i].estilo);

            printf("Nova Distancia (Numéricamente) (%.0f): ",
                   nadadores[i].distanciaMetros);
            scanf("%f", &nadadores[i].distanciaMetros);

            printf("Novo Tempo (Numéricamente) (%.2f): ",
                   nadadores[i].tempoSegundos);
            scanf("%f", &nadadores[i].tempoSegundos);

            printf("Registro atualizado com sucesso!\n");

            return;
        }
    }

    printf("Nadador com ID %d nao encontrado.\n", idBusca);
}