#include <stdio.h>
#include <string.h>
#include "arquivo.h"

int carregarDados(Nadador nadadores[]) {

    FILE *arquivo = fopen(NOME_ARQUIVO, "r");

    if (arquivo == NULL) {
        return 0;
    }

    int i = 0;

    while (i < MAX_NADADORES &&
           fscanf(arquivo, "%d", &nadadores[i].id) == 1) {

        fgetc(arquivo);

        if (fgets(nadadores[i].nome, 50, arquivo) == NULL)
            break;

        nadadores[i].nome[strcspn(nadadores[i].nome, "\n")] = '\0';

        if (fscanf(arquivo, "%d", &nadadores[i].idade) != 1)
            break;

        fgetc(arquivo);

        if (fgets(nadadores[i].estilo, 30, arquivo) == NULL)
            break;

        nadadores[i].estilo[strcspn(nadadores[i].estilo, "\n")] = '\0';

        if (fscanf(arquivo, "%f %f",
                   &nadadores[i].tempoSegundos,
                   &nadadores[i].distanciaMetros) != 2)
            break;

        i++;
    }

    fclose(arquivo);

    return i;
}

void salvarDados(Nadador nadadores[], int total) {

    FILE *arquivo = fopen(NOME_ARQUIVO, "w");

    if (arquivo == NULL) {
        printf("Erro ao abrir arquivo para escrita!\n");
        return;
    }

    for (int i = 0; i < total; i++) {

        fprintf(arquivo, "%d\n%s\n%d\n%s\n%.2f %.2f\n",

                nadadores[i].id,
                nadadores[i].nome,
                nadadores[i].idade,
                nadadores[i].estilo,
                nadadores[i].tempoSegundos,
                nadadores[i].distanciaMetros);
    }

    fclose(arquivo);
}