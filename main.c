#include <stdio.h>
#include "cadastro.h"
#include "projeto.h"
#include "fila.h"
#include "pilha.h"
#include "relatorio.h"

//PROGRAMA PRINCIPAL

int main() {

    Equipamento equipamentos[MAX];

    Fila fila;
    Pilha historico;

    int total = 0;
    int proximoCodigo = 1;
    int opcao;
    int codigo;
    int posicao;

    inicializarFila(&fila);
    inicializarPilha(&historico);

    carregarEquipamentos(equipamentos,
                         &total);

    do {

        printf("\n============================\n");
        printf("       CENTRAL DE TI\n");
        printf("============================\n");

        printf("1 - Cadastrar equipamento\n");
        printf("2 - Listar equipamentos\n");
        printf("3 - Pesquisar equipamento\n");
        printf("4 - Atualizar equipamento\n");
        printf("5 - Excluir equipamento\n");
        printf("6 - Ordenar equipamentos\n");
        printf("7 - Registrar chamado\n");
        printf("8 - Atender chamado\n");
        printf("9 - Consultar ultimo atendimento\n");
        printf("10 - Desfazer ultimo registro\n");
        printf("11 - Listar fila de chamados\n");
        printf("12 - Gerar relatorio\n");
        printf("13 - Salvar equipamentos\n");
        printf("0 - Sair\n");

        printf("\nEscolha: ");

        if (scanf("%d", &opcao) != 1) {

            printf("Entrada invalida!\n");
            break;
        }

        switch (opcao) {

            case 1:
            printf("CADASTRE O EQUIPAMENTO");

                cadastrar(equipamentos,
                          &total);
                break;

            case 2:
            

                listar(equipamentos, total);
                break;

            case 3:
            printf("PESQUISA DE EQUIPAMENTO");

                printf("Codigo: ");
                scanf("%d", &codigo);

                posicao = pesquisarEquipamento(equipamentos,
                                    total,
                                    codigo);

                if (posicao != -1) {

                    printf("Nome: %s\n",
                           equipamentos[posicao].nome);

                    printf("RAM: %d GB\n",
                           equipamentos[posicao].memoria);

                } else {

                    printf("Nao encontrado!\n");
                }

                break;

            case 4:
            printf("ATUALIZAÇÃO DE CADASTRO");

                atualizar(equipamentos, total);
                break;

            case 5:
            printf("EXCLUSÃO DE CADASTRO");

                excluir(equipamentos, &total);
                break;

            case 6:
            
            printf("ORDENAÇÃO DE CADASTRO");

                ordenarEquipamentos(equipamentos, total);
                listar(equipamentos, total);
                break;

            case 7:

                registrarChamado(&fila,
                                 &proximoCodigo);
                break;

            case 8:

                atenderChamado(&fila, &historico);
                break;

            case 9:

                consultarUltimo(&historico);
                break;

            case 10:

                desfazerRegistro(&historico);
                break;

            case 11:

                listarFila(&fila);
                break;

            case 12:

                relatorio(equipamentos,
                          total,
                          &fila,
                          &historico);
                break;

            case 13:

                salvarEquipamentos(equipamentos,
                                   total);
                break;

            case 0:

                salvarEquipamentos(equipamentos,
                                  total);

                printf("Sistema encerrado!\n");
                break;

            default:

                printf("Opcao invalida!\n");
        }

    } while (opcao != 0);

    return 0;
}


