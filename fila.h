#ifndef FILA_H
#define FILA_H

 typedef struct{
     int codigo;
     char descricao[50];
 }Chamado;
 
 typedef struct{
     int inicio;
     Chamado itens[50];
     int fim;
     int total;
 }Fila;
 
 void inicializarFila(Fila *fila);
 
 void registrarChamado(Fila *fila, int *proximoCodigo);
 
 void listarFila(Fila *fila);
 
 
 #endif
