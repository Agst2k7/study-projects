/*Escreva um programa que le um vetor de inteiros (numero de elementos definido
pelo usuario), remove valores consecutivos repetidos e mostra o vetor atualizado. O
programa deve alocar memoria dinamicamente para utilizar o vetor, e o vetor deve ter
ao final da operacao sempre o tamanho exato dos elementos presentes nele. Permita
ao usuario informar mais conjuntos de numeros, e defina uma condi¸cao para o usuario
parar a criacao de novos vetores. O programa deve, ao final de cada operacao, mostrar
o seu tamanho final.*/

#include <stdlib.h>
#include <stdio.h>

void swap(int *a, int* b){
    int temp;
    temp = *b;
    *b = *a;
    *a = temp;
}

int main(){

    while(1){
        size_t n;
        puts("Insira o tamanho do vetor / 0 para sair");
        scanf("%zu", &n);

        if(n == 0 ){ break; }
    
        int *vec = malloc(n*sizeof(int));
    
        for(int i=0; i<n; ++i){
            scanf("%d", vec+i);
        }
    
        size_t j = 1;

        for(size_t i=1; i<n; ++i){
            if(*(vec+i) != *(vec+j-1)){
                *(vec+j) = *(vec+i);
                ++j;
            }
        }

        vec = realloc(vec, j*sizeof(int));
    
        for(int i=0; i<j; ++i){
            printf("%d ", *(vec+i));   
        }
        printf("\n");

        free(vec);
    }

    

    return 0;
}