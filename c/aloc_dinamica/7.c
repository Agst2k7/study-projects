/*Faca um programa que leia numeros do teclado e os armazene em um vetor alocado
dinamicamente. O usuario digitara uma sequencia de numeros, sem limite de quantidade. Os numeros serao digitados um a um e, se o usuario digitar o numero 0 (ZERO),
o programa termina. Antes de terminar, imprima todos os valores armazenados no
vetor. Os dados devem ser armazenados na memoria deste modo:
• Inicie com um vetor de tamanho 5 alocado dinamicamente;
• Caso o vetor alocado esteja cheio, aloque um novo vetor do tamanho do vetor
anterior adicionado espaco para mais 5 valores (tamanho N+5, onde N inicia
com 5);*/

#include <stdio.h>
#include <stdlib.h>

int main(){
	
    size_t arr_size = 5;
    size_t used_places = 0;
	double *arr = malloc(arr_size * sizeof(double));
    double *temp_ptr = NULL;
    double temp;

    while(1){
        scanf("%lf", &temp);
        if(temp == 0){
            break;
        }
        if(used_places == arr_size){
            temp_ptr = realloc(arr, (arr_size+5) * sizeof(double));
            if(temp_ptr == NULL){ return 1; }
            arr = temp_ptr;
            arr_size += 5;
        }
        *(arr + used_places) = temp;
        ++used_places;
    }

    for(int i=0; i<used_places; ++i){
        printf("%.2lf ", *(arr+i));
    }
    printf("\n");

    free(arr);    

	return 0;
}
