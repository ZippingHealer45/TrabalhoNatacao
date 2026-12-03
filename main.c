#include <stdio.h>

#include "nadador.h"
#include "cadastrar.h"
#include "listar.h"
#include "buscar.h"
#include "alterar.h"
#include "excluir.h"
#include "arquivo.h"
#include "ranking.h"

int main() {

    Nadador nadadores[MAX_NADADORES];

    int totalNadadores = 0;
    int opcao = -1;

    totalNadadores = carregarDados(nadadores);

    do {

        printf("\n=== SISTEMA DE GESTAO DE NATACAO ===\n");

        printf("1. Cadastrar Nadador e Prova\n");
        printf("2. Listar Todos os Nadadores\n");
        printf("3. Buscar Nadador por ID\n");
        printf("4. Alterar Registro\n");
        printf("5. Excluir Registro\n");
        printf("6. Processar Ranking e Ritmo Medio\n");
        printf("0. Salvar e Sair\n");

        printf("Escolha uma opcao: ");
        scanf("%d", &opcao);

        switch (opcao) {

            case 1:
                cadastrarNadador(nadadores, &totalNadadores);
                break;

            case 2:
                listarNadadores(nadadores, totalNadadores);
                break;

            case 3:
                buscarNadador(nadadores, totalNadadores);
                break;

            case 4:
                alterarNadador(nadadores, totalNadadores);
                break;

            case 5:
                excluirNadador(nadadores, &totalNadadores);
                break;

            case 6:
                processarRanking(nadadores, totalNadadores);
                break;

            case 0:
                salvarDados(nadadores, totalNadadores);
                printf("Dados salvos com sucesso. Saindo...\n");
                break;

            default:
                printf("Opcao invalida! Tente novamente.\n");
        }

    } while (opcao != 0);

    return 0;
}