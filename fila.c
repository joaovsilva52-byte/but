#include <stdio.h>
#include "fila.h"

void inicializarFila(Fila *fila){
    fila -> inicio = 0;
    fila->fim = 0;
    fila->total = 0;
}

//registrar se a fila esta cheia antes de cadastrar novo chamado
void registrarChamado(Fila *fila, int *proximoCodigo){
    
    if(fila->total == 50){
        printf("Fila cheia");
        return;
    }
    
// variavel criada do tipo chamado  para receber os valores inseridos
    Chamado novo;
    novo.codigo = *proximoCodigo;
    (*proximoCodigo)++;
    
    printf("Digite a descrição do problema: ");
    scanf(" %[^\n]", novo.descricao);
    
    fila->itens[fila->fim] = novo;
    fila->fim++;
    fila-> total++;
    printf("chamado %d registrado na fila!\n", novo.codigo);

}
//for para pecorrer todos os chamados da fila
void listarFila(Fila *fila){
    int i;
    
    if (fila -> total == 0 ){
        printf("NENHUM CHAMADO ENCONTRADO");
    return;
   }
   
   printf("CHAMADOS REGISTRADOS\n");
   
   for(i = 0; i < fila -> total; i++){
       printf("%i-%s",fila->itens[fila-> inicio + i].codigo, fila->itens[fila-> inicio + i].descricao);
       
      
   }
}
