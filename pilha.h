#ifndef PILHA_H
#define PILHA_H

#include "fila.h"

typedef struct{
    Chamado itens[50];
    int topo;
}Pilha;
 
void inicializarPilha(Pilha *historico);

int removerInicio(Fila *fila, Chamado *valor );

void empilhar(Pilha *historico, Chamado chamado );

void atenderChamado(Fila *fila,Pilha *historico);

void consultarUltimo(Pilha *historico);

void desfazerRegistro(Pilha *historico);

#endif

