#ifndef INSERTION_INFO_H
#define INSERTION_INFO_H

void insertionSort(int *array, int size){
    int i, j, temp;
    for (j = 1; j < size; j++){
        temp = array[j];
        i = j - 1;
        while(i >= 0 && array[i] > temp){
            array[i + 1] = array[i];
            i--;
        }
        array[i + 1] = temp;
    }
}

#endif
