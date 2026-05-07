/*
Author: Bryan Melo Coelho
email: bryanmelocoelho@outlook.com.br
*/

#include <stdio.h>
#include <stdlib.h>
#include "point.h"

//Essa funcao e responsavel apenas por o arquivo e carregar dados para a memoria
Point* loadMines(const char *fileName, int *width, int *height, int *numMines) {
    //tenta abrir arquivo
    FILE *filePtr = fopen(fileName, "r");

    if (filePtr == NULL) {
        puts("ERROR: nao foi possivel abrir o arquivo");
        return NULL;
    }
    //ler o cabecalho
    if (fscanf(filePtr, "%d %d %d", width, height, numMines) != 3) {
        puts("ERROR: nao foi possível ler o cabecalho, deve haver 3 itens");
        fclose(filePtr);
        return NULL;
    }
    //alocacao e criacao do vetor de pontos para minas
    //na solucao iremos salvar apenas as minas
    Point *mines = (Point *)malloc((*numMines) * sizeof(Point));
    if (mines == NULL) {
        puts("falha de alocacao na heap");
        fclose(filePtr);
        return NULL;
    }
    //aloca como elas chegam no vetor
    for (int i = 0; i < *numMines; i++) {
        fscanf(filePtr, "%d %d", &mines[i].x, &mines[i].y);
    }

    fclose(filePtr);
    return mines;
}
