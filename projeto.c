#include <stdio.h>
#include <projeto.h>

//for:para rodar equipamento e para e retorna o valor quando o codigo for compativel
int pesquisarEquipamento(Equipamento equipamentos[], int total, int codigo){
    for(int i= 0; i< total; i++){
        if( equipamentos[i].codigo == codigo){
            return i;
        }
     }
    return -1;
}
//Bubble sort
void ordenarEquipamentos(Equipamento equipamentos[], int total){
    Equipamento aux;
    for(int i = 0; i < total - 1; i++){
        for (int j = 0; j < total - 1 - i; j++){
            if (equipamentos[j].codigo > equipamentos [j + 1].codigo){
                aux = equipamentos[j];
                equipamentos[j] = equipamentos [j + 1];
                equipamentos[j + 1] = aux;
                
            }
        }
    }
}


