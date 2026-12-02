/*Codifique um programa em C que:
(a) Aloque dinamicamente um vetor formado por N numeros inteiros, sendo N um
valor informado pelo usuario;
(b) Peca ao usuario para digitar os N numeros no espaco alocado;
(c) Imprima na tela os N numeros digitados;
(d) Libere a memoria alocada.*/

#include <stdio.h>
#include <stdlib.h>

int main(){

    int n;

    puts("Insira o tamanho do vetor");
    scanf("%d", &n);

    int *vec = malloc(n*sizeof(int));

    for(int i=0; i<n; ++i){
        printf("Insira o numero #%d:", i+1);
        scanf("%d", vec + i);
    }
    
    for(int i=0; i<n; ++i){
        printf("%d ", *(vec+i));
    }

    free(vec);

    return 0;
}
