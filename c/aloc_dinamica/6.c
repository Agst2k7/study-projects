/*Faca um programa que pergunte ao usuario quantos valores ele deseja armazenar em
um vetor de double, depois aloque dinamicamente o espaco de memoria de acordo
com o especificado pelo usuario. Esse vetor deve ter um tamanho maior ou igual
a 10 elementos. Use este vetor dinamico como um vetor comum, atribuindo aos 10
primeiros elementos do vetor valores aleatorios (usando a funcao rand) entre 0 e 100.
Exiba na tela os valores armazenados nos 10 primeiros elementos do vetor.*/

#include <stdio.h>
#include <stdlib.h>
#include <time.h>

int main(){
    srand((unsigned int)time(NULL));
    
    size_t arr_size;
    scanf("%zu", &arr_size);
    if(arr_size < 10){ return 1; }

    double *arr = malloc(arr_size * sizeof(double));

    for(size_t i=0; i<arr_size; ++i){
        *(arr+i) = rand() % 101;
    }

    for(size_t i=0; i<arr_size; ++i){
        printf("%.2lf ", *(arr + i));
    }
    printf("\n");

    return 0;
}
