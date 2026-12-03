#include <stdio.h>
#include "buscar.h"

void buscarNadador(Nadador nadadores[], int total) {

    int idBusca;

    printf("\nDigite o ID para busca: ");
    scanf("%d", &idBusca);

    for (int i = 0; i < total; i++) {

        if (nadadores[i].id == idBusca) {

            printf("\n[Encontrado]\n");

            printf("ID: %d | Nome: %s | Estilo: %s | Tempo: %.2fs\n",

                   nadadores[i].id,
                   nadadores[i].nome,
                   nadadores[i].estilo,
                   nadadores[i].tempoSegundos);

            return;
        }
    }

    printf("Nadador com ID %d nao encontrado.\n", idBusca);
}