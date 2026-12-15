#ifndef CADASTRO_H
#define CADASTRO_H

#define MAX 100

typedef struct {
	int codigo;
	char nome[50];
	int memoria;
} Equipamento;

//operações do cadastro
void cadastrar(Equipamento equipamentos[], int *total);

void listar(Equipamento equipamentos[], int total);

void atualizar(Equipamento equipamentos[], int total);

void excluir (Equipamento equipamentos[], int *total);

//operações com arquivos
int salvarEquipamentos(Equipamento equipamentos[], int total);

int carregarEquipamentos(Equipamento equipamentos[], int *total);

#endif



