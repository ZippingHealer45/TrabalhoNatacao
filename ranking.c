#include <stdio.h>
#include <string.h>
#include "ranking.h"

void processarRanking(Nadador nadadores[], int total) {

    if (total == 0) {
        printf("\nNenhum dado para processar.\n");
        return;
    }

    printf("\n=== PROCESSAMENTO DE DADOS (REGRA DE NEGOCIO) ===\n");

    float menorPace = 999999.0;
    char melhorAtleta[50] = "";

    for (int i = 0; i < total; i++) {

        if (nadadores[i].distanciaMetros <= 0 ||
            nadadores[i].tempoSegundos < 0) {

            printf("Dados invalidos para %s.\n", nadadores[i].nome);
            continue;
        }

        float ritmoPor100m =
            (nadadores[i].tempoSegundos /
             nadadores[i].distanciaMetros) * 100.0f;

        printf("Nadador: %s | Estilo: %s | Ritmo Medio: %.2f s/100m\n",

               nadadores[i].nome,
               nadadores[i].estilo,
               ritmoPor100m);

        if (ritmoPor100m < menorPace) {

            menorPace = ritmoPor100m;

            strcpy(melhorAtleta, nadadores[i].nome);
        }
    }

    if (melhorAtleta[0] != '\0') {

        printf("\n--> Destaque do Campeonato: %s com %.2f s/100m!\n",
               melhorAtleta, menorPace);

    } else {

        printf("\nNenhum resultado valido para o ranking.\n");
    }
}