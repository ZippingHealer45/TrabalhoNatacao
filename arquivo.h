#ifndef ARQUIVO_H
#define ARQUIVO_H

#include "nadador.h"

#define NOME_ARQUIVO "natacao_dados.txt"

int carregarDados(Nadador nadadores[]);
void salvarDados(Nadador nadadores[], int total);

#endif