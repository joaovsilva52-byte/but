#include <stdio.h>

#include "pilha.h"

void inicializarPilha(Pilha *historico){
    historico-> topo = -1;
}

//verifica se o a fila esta vazia antes, e valor recebe primeiro intem.
int removerInicio(Fila *fila, Chamado *valor ){
    
    if (fila->total == 0){
        printf("FILA VAZIA");
        return 0;
        }
    
    *valor = fila -> itens[fila-> inicio];
    
    fila->inicio++;
    fila->total--;
    return 1;
}


//verifica se a pilha esta cheia, e historico itens recebe o primeiro chamado.
void empilhar(Pilha *historico, Chamado chamado ){
    
    if(historico->topo == 50-1){
        printf("PILHA CHEIA");
        return;
    }
    
    historico->topo++;
    historico->itens[historico->topo]= chamado;
    return;
}

//em atender chamado, a variavel auxiliar recebe os valores do fila e envia eles para o pilha, enviando uma copia do valor para o pilha
void atenderChamado(Fila *fila, Pilha *historico){
    
    Chamado auxiliar;
    
    if (removerInicio(fila, &auxiliar )){
        empilhar(historico, auxiliar);
    }
}
//verificar se a pilha esta vazia, e verificar o topo da pilha.
void consultarUltimo(Pilha *historico){
    
     if(historico-> topo == -1){
         printf("PILHA VAZIA");
         return;
    } 
    
    printf("ULTIMO ATENDIMENTO:%i-%s",historico->itens[historico->topo].codigo,historico->itens[historico->topo].descricao);
}
//verificar se a pilha esta vazia, e diminui o topo.
void desfazerRegistro(Pilha *historico){
    
    if(historico-> topo == -1){
        printf("PILHA VAZIA");
        return;
    }
    
    historico-> topo--;
    printf("TOPO ATUAL:%d\n", historico-> topo);
}
