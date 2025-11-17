#ifndef FILE_MANAGER_INFO_H
#define FILE_MANAGER_INFO_H

#include <stdio.h>
#include <stdlib.h>
#include <string.h>
#include <direct.h>
#include <errno.h>

void write_array(int *array, int size_array, char *archive_name){
    FILE *arquivo = fopen(archive_name, "w");
    if(!arquivo){
        printf("\nFalha ao criar arquivo: %s\n", archive_name);
        return;
    }

    fprintf(arquivo, "%d\n", size_array);
    for (int i = 0; i < size_array; i++){
        fprintf(arquivo, "%d\n", array[i]);
    }

    fclose(arquivo);
}

void write_time(double time, char *archive_name){
    FILE *arquivo = fopen(archive_name, "w");
    if (!arquivo){
        printf("\nFalha ao criar arquivo: %s\n", archive_name);
        return;
    }

    fprintf(arquivo, "Tempo gasto: %lf segundos\n", time);
    fclose(arquivo);
}

void create_folders(){
    _mkdir("Insertion Sort");
    _mkdir("Insertion Sort/Entrada");
    _mkdir("Insertion Sort/Saida");
    _mkdir("Insertion Sort/Tempo");

    _mkdir("Insertion Sort/Entrada/Random");
    _mkdir("Insertion Sort/Entrada/Crescente");
    _mkdir("Insertion Sort/Entrada/Decrescente");

    _mkdir("Insertion Sort/Saida/Random");
    _mkdir("Insertion Sort/Saida/Crescente");
    _mkdir("Insertion Sort/Saida/Decrescente");

    _mkdir("Insertion Sort/Tempo/Random");
    _mkdir("Insertion Sort/Tempo/Crescente");
    _mkdir("Insertion Sort/Tempo/Decrescente");
}

#endif
