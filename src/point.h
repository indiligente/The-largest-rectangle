/*
Author: Bryan Melo Coelho
email: bryanmelocoelho@outlook.com.br
*/

#ifndef POINT_H
#define POINT_H

typedef struct {
    int x;
    int y;
} Point;

Point* loadMines(const char *fileName, int *width, int *height, int *numMines);

#endif
