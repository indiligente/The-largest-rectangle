/*
Author: Bryan Melo Coelho
email: bryanmelocoelho@outlook.com.br
*/

#include <stdio.h>
#include <stdlib.h>
#include "point.h"
#include "search.h"

int main(int argc, char *argv[]) {
    if (argc != 2) {
        puts("Usage: ./program <fileName>");
        return 1;
    }

    int width, height, numMines;
    //carregar o vetor de minas
    Point *mines = loadMines(argv[1], &width, &height, &numMines);
    //vetor nulo? erro carregando o arquivo
    if (mines == NULL) {
        puts("Error loading file.");
        return 1;
    }

    long long int maxArea = 0;
    
    searchLargest(1, 1, width, height, mines, numMines, &maxArea);
    
    printf("Total Area: %d x %d || number of mines: %d\n", width, height, numMines);
    printf("Largest retange: %lld\n", maxArea);

    free(mines);
        
    return 0;
}
