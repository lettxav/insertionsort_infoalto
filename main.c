#include <stdio.h>
#include "file_manager_info.h"
#include "gera_array_info.h"
#include "insertion_info.h"

int main(){
    char ordem;
    create_folders();

    do{
        printf("---- MENU ----\n");
        printf("c - Vetores Crescentes\n");
        printf("d - Vetores Decrescentes\n");
        printf("r - Vetores Randomicos\n");
        printf("e - Sair\n");
        printf("\nDigite a opcao: ");
        scanf(" %c", &ordem);

        if(ordem == 'e'){
            printf("\nSaindo..\n");
            break;
        }

        if(ordem != 'c' && ordem != 'd' && ordem != 'r'){
            printf("\nERRO: Escolha uma opcao valida!\n\n");
            continue;
        }

        processar_instancias(ordem);
        printf("\n");

    }while(ordem != 'e');

    return 0;
}
