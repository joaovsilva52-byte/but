#include <stdio.h>
#include <string.h>
#include "cadastro.h"

//cadastrar

void cadastrar(Equipamento equipamentos[], int *total){
	if (*total >= MAX){
		printf("\nLimite de cadastros atingido!\n");
		return;
	}
	
	printf("\n--- NOVO CADASTRO ---\n");
	
	printf("Codigo: ");
	
	scanf("%d", &equipamentos[*total].codigo);
	
	if(equipamentos[*total].codigo < 0){
	    printf("codigo invalido");
	    return;
	}
	
	printf("Nome: ");
	scanf(" %49[^\n]", equipamentos[*total].nome);
	
	printf("memoria: ");
	scanf("%d", &equipamentos[*total].memoria);
	
	(*total)++;
	
	printf("\nCadastro realizado com sucesso!\n");	
}

//listar

void listar(Equipamento equipamentos[], int total){
	int i;
	
	printf("\n--- LISTA DE CADASTRO ---\n");
	
	if(total == 0){
		printf("Nenhum cadastro encontrado!\n");
		return;
	}
	
	for(i = 0; i < total; i++){
		printf("\nCodigo: %d", equipamentos[i].codigo);
		printf("\nNome: %s", equipamentos[i].nome);	
		printf("\nmemoria: %d\n", equipamentos[i].memoria);
	}
}

//atualizar

void atualizar(Equipamento equipamentos[], int total){
	
	int codigo;
	int i;
	
	printf("\nDigite o codigo que deseja atualizar: ");
	scanf("%d", &codigo);
	
	for(i = 0; i < total; i++){
		if (equipamentos[i].codigo == codigo){
			printf("\nNovo nome: ");
			scanf(" %49[^\n]",equipamentos[i].nome);
			
			printf("Nova memoria: ");
			scanf("%d", &equipamentos[i].memoria);
			
			printf("\nCadastro atualizado!\n");
			
			return;			
		}
	}
	
	printf("\nCadastro nao encontrado!");	
}

//excluir

void excluir(Equipamento equipamentos[], int *total){
	
	int codigo;
	int i, j;
	
	printf("\nDigite o codigo que deseja excluir: ");
	scanf("%d", &codigo);
	
	for(i = 0; i < *total; i++){
		if (equipamentos[i].codigo == codigo){
			for (j = i; j < *total - 1; j++){
				equipamentos[j] = equipamentos[j + 1];				
			}
			
			(*total)--;
			
			printf("\nCadastro excluido!\n");
			
			return;
		}
	}
	
	printf("\nCadastro nao encontrado!\n");
}

//salvar os dados

int salvarEquipamentos(Equipamento equipamentos[], int total){
	
	FILE *arquivo;
	
	arquivo = fopen("dados.txt", "w");
	
	if (arquivo == NULL){
		printf("\nErro ao abrir arquivo para salvar!\n");
		return 0;
	}
	for(int i = 0; i < total; i++){
		fprintf(arquivo, "%d;%s;%d\n"
		,equipamentos[i].codigo,
		equipamentos[i].nome,
		equipamentos[i].memoria);
	}
	
	fclose(arquivo);
	
	printf("\nDados salvos no arquivo!\n");
	
	return 1;
}

//carregar dados do arquivo

int carregarEquipamentos(Equipamento equipamentos[], int *total){
	
	FILE *arquivo;
	
	arquivo = fopen("dados.txt", "r");
	
	if (arquivo == NULL){
		
		*total = 0;
		
		printf("\nArquivo ainda nao existe. Novo cadastro iniciado!\n");
		
		return 1;
	}
	
	*total = 0;
	while (*total < MAX && fscanf(arquivo, "%d;%49[^;];%d\n",
	&equipamentos[*total].codigo,
	equipamentos[*total].nome,
	&equipamentos[*total].memoria)== 3){
	(*total)++;
	}
	
	fclose(arquivo);
	
	printf("\n%d registro(s) carregado(s)!\n", *total);
	
	return 1;	
}




