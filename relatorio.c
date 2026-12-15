
#include <stdio.h>
#include "relatorio.h"

void relatorio(Equipamento equipamentos[],int total,Fila *fila,Pilha *historico){
//for: para rodar o vetor equipamentos com todas as informações necessarias.

    if(total== 0){
        printf("NENHUM EQUIPAMENTO CADASTRADO\n");
    }
    for(int i= 0;i< total; i++){
        printf("EQUIPAMENTOS CADASTRADOS:%i-%s-%i\n",equipamentos[i].codigo,equipamentos[i].nome,equipamentos[i].memoria);
    }
    printf("TOTAL DE EQUIPAMENTOS:%i\n",total);
    
//for:para rodar a fila.  

    if(fila->total == 0){
        printf("FILA VAZIA\n");
    }
    
    for(int i= 0;i < fila-> total; i++){
      	printf("CHAMADOS CADASTRADOS:%i-%s\n",fila-> itens[fila-> inicio + i].codigo,fila->itens[fila-> inicio + i].descricao);
    }
  
//for: para rodar chamados atendidos.

    if(historico-> topo == -1){
        printf("HISTORICO VAZIL\n");
    }
    
   for(int i= 0;i < historico->topo + 1; i++){
       printf("CHAMADOS ATENDIDOS:%i-%s\n",historico->itens[i].codigo,historico->itens[i].descricao);
    }
    printf("MEDIA DOS CHAMADOS CADASTRADOS (MEMORIA)");

    double media;
    double somar = 0;

    if(total == 0){
        printf("\nA media nao pode ser feita!\n");
    
    }
    else{
        for(int i = 0; i < total; i++){
        somar = somar + equipamentos[i].memoria;
    }

    media = somar / total;

    printf("MEDIA DAS MEMORIAS DE TODOS OS EQUIPAMENTOS CADASTRADOS: %.2f\n", media);
    
    }

}
    
