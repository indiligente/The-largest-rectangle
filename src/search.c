/*
Author: Bryan Melo Coelho
email: bryanmelocoelho@outlook.com.br
*/

#include "search.h"
#include <stdio.h>

// A ideia central da solucao foi entender que para encontrar o maior retangulo
// ele estara com os 4 lados encostando em um obstaculo
// sendo a mina ou as bordas do mapa
// entao podemos dividir uma determinada area e procurar por esse retangulo
// talvez seja possível melhorar ainda mais, porem nao consegui encontrar outra
// forma
void searchLargest(int x0, int y0, int x1, int y1, Point *mines, int n,
                   long long int *maxArea) {
  // long long, se nao casos com areas muito grandes, como o caso 10 nao
  // funcionam corretamente
  //  nao tem mais espaco/encontramos a borda em x ou y - condicao 1 e 2
  if (x0 > x1) {
    return;
  }

  if (y0 > y1) {
    return;
  }

  long long width = (long long)(x1 - x0 +1);
  long long height = (long long)(y1 - y0 +1);
  // Qual seria a area que poderimos ter caso nao tivessem minas
  long long int possibleArea = height * width;

  // condicao 3
  //  Se a area e menor que a nossa melhor, nao vale a pena continuar/nao
  //  estamos interessados
  if (possibleArea <= *maxArea)
    return;

  // procurar por minas
  Point *m = NULL;

  for (int i = 0; i < n; i++) {
    // mines inside?
    if (mines[i].x >= x0 && mines[i].x <= x1 && mines[i].y >= y0 &&
        mines[i].y <= y1) {
      m = &mines[i];
      break;
    }
  }

  // A ideia seria a de que se nao tivermos minas aqui entao encontramos a maior
  // area possivel sem ter que percorrer todo um  vetor 100000 * 1000000 ou ter
  // que realizar toda a recursao em areas menores
  //
  // * Passou no if -> encontramos uma área e obrigatoriamente maior ou igual a
  // area que já temos, devido teste de area no inicio
  if (!m) {
    // a area possivel se torna a area real de fato
    long long area = possibleArea;
    *maxArea = area;
    return;
  }
  // repita o algoritmo em todas as direcoes
  // como temos 4 direcoes precisamos de 4 condicoes de parada
  searchLargest(x0, y0, m->x -1, y1, mines, n, maxArea);
  searchLargest(x0, y0, x1, m->y-1, mines, n, maxArea);
  searchLargest(m->x +1, y0, x1, y1, mines, n, maxArea);
  searchLargest(x0, m->y+1, x1, y1, mines, n, maxArea);
}
