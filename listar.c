#include <stdio.h>
#include "listar.h"

void listarNadadores(Nadador nadadores[], int total) {

    if (total == 0) {
        printf("\nNenhum nadador cadastrado.\n");
        return;
    }

    printf("\n--- LISTA DE NADADORES ---\n");

    for (int i = 0; i < total; i++) {

        printf("ID: %d | Nome: %s | Idade: %d | "
               "Estilo: %s | Distancia: %.0fm | Tempo: %.2fs\n",

               nadadores[i].id,
               nadadores[i].nome,
               nadadores[i].idade,
               nadadores[i].estilo,
               nadadores[i].distanciaMetros,
               nadadores[i].tempoSegundos);
    }
}