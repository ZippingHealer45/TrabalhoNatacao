#include <stdio.h>
#include "excluir.h"

void excluirNadador(Nadador nadadores[], int *total) {

    int idBusca;
    int encontrado = 0;

    printf("\nDigite o ID para excluir: ");
    scanf("%d", &idBusca);

    for (int i = 0; i < *total; i++) {

        if (nadadores[i].id == idBusca) {

            encontrado = 1;

            for (int j = i; j < *total - 1; j++) {
                nadadores[j] = nadadores[j + 1];
            }

            (*total)--;

            printf("Registro removido com sucesso!\n");

            break;
        }
    }

    if (!encontrado) {
        printf("Nadador com ID %d nao encontrado.\n", idBusca);
    }
}