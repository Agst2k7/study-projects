/*Escreva um programa que aloque dinamicamente uma matriz (de inteiros) de dimensoes definidas pelo usuario, e preencha a matriz com valores informados pelo
usuario. O programa deve entao construir um outro vetor que contenha exatamente os
numeros que aparecem na matriz. Por exemplo, caso a matriz seja [[1,3,5],[2,3,1],[1,1,6]],
o vetor resultante sera [1,3,5,2,6]. O vetor nao precisa estar ordenado ao final da
execucao, e seu tamanho deve coincidir com o necessario para o resultado.*/

#include <stdlib.h>
#include <stdio.h>
#include <stdbool.h>

int main(){

    size_t m, n;
    scanf("%zu%zu", &m, &n);

    int **mat = malloc(m*sizeof(int*));

    for(size_t i=0; i<m; ++i){
        *(mat+i) = malloc(n*sizeof(int));
    }

    for(size_t i=0; i<m; ++i){
        for(size_t j=0; j<n; ++j){
            scanf("%d", *(mat+i)+j);
        }
    }

    int *vec = NULL;
    size_t vec_size = 0;
    bool ok;

    for(size_t i=0; i<m; ++i){
        for(size_t j=0; j<n; ++j){
            ok = true;
            for(size_t k=0; k<vec_size; ++k){
                if(*(*(mat+i)+j) == *(vec+k)){
                    ok = false;
                    break;
                }
            }
            if(ok){
                vec = realloc(vec, sizeof(int) + vec_size*sizeof(int));
                *(vec+vec_size) = *(*(mat+i)+j);
                ++vec_size;
            }
        }
    }

    for(size_t i=0; i<vec_size; ++i){
        printf("%d ", *(vec+i));
    }

    for(size_t i=0; i<m; ++i){
        free(*(mat+i));
    }
    free(mat);
    free(vec);

    return 0;
}