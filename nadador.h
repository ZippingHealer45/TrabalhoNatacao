#ifndef NADADOR_H
#define NADADOR_H

#define MAX_NADADORES 100

typedef struct {
    int id;
    char nome[50];
    int idade;
    char estilo[30];
    float tempoSegundos;
    float distanciaMetros;
} Nadador;

#endif