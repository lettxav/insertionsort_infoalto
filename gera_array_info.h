#ifndef GERA_ARRAY_INFO_H
#define GERA_ARRAY_INFO_H

#include <stdio.h>
#include <stdlib.h>
#include <time.h>
#include "file_manager_info.h"
#include "insertion_info.h"

void gerar_array(int *vetor, int n, char ordem){
    if(ordem == 'c'){
        for (int i = 0; i < n; i++)
            vetor[i] = i;
    }
    else if(ordem == 'd'){
        for (int i = 0; i < n; i++)
            vetor[i] = n - i - 1;
    }
    else if (ordem == 'r'){
        srand(time(NULL));
        for (int i = 0; i < n; i++)
            vetor[i] = rand() % (n * 10);
    }
}

void processar_instancias(char ordem){
    int tamanhos[] = {10, 100, 1000, 10000, 100000, 1000000};
    int qtd = 6;

    for(int t = 0; t < qtd; t++){
        int n = tamanhos[t];
        int *vetor = malloc(n * sizeof(int));
        int *copia = malloc(n * sizeof(int));

        if (!vetor || !copia) {
            printf("\nErro ao alocar memoria para tamanho %d\n", n);
            return;
        }

        gerar_array(vetor, n, ordem);

        char nomeEntrada[100];
        if(ordem == 'c')
            sprintf(nomeEntrada, "Insertion Sort/Entrada/Crescente/entrada_%d.txt", n);
        else if (ordem == 'd')
            sprintf(nomeEntrada, "Insertion Sort/Entrada/Decrescente/entrada_%d.txt", n);
        else
            sprintf(nomeEntrada, "Insertion Sort/Entrada/Random/entrada_%d.txt", n);

        write_array(vetor, n, nomeEntrada);

        for(int i = 0; i < n; i++)
            copia[i] = vetor[i];

        clock_t inicio = clock();
        insertionSort(copia, n);
        clock_t fim = clock();
        double tempo = (double)(fim - inicio) / CLOCKS_PER_SEC;

        char nomeSaida[100], nomeTempo[100];
        if (ordem == 'c') {
            sprintf(nomeSaida, "Insertion Sort/Saida/Crescente/saida_%d.txt", n);
            sprintf(nomeTempo, "Insertion Sort/Tempo/Crescente/tempo_%d.txt", n);
        } else if (ordem == 'd') {
            sprintf(nomeSaida, "Insertion Sort/Saida/Decrescente/saida_%d.txt", n);
            sprintf(nomeTempo, "Insertion Sort/Tempo/Decrescente/tempo_%d.txt", n);
        } else {
            sprintf(nomeSaida, "Insertion Sort/Saida/Random/saida_%d.txt", n);
            sprintf(nomeTempo, "Insertion Sort/Tempo/Random/tempo_%d.txt", n);
        }

        write_array(copia, n, nomeSaida);
        write_time(tempo, nomeTempo);

        printf("\nInstancia %d gerada e ordenada! Tempo: %lf s\n", n, tempo);

        free(vetor);
        free(copia);
    }
}

#endif
