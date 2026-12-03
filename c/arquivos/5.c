/*Faca um programa que receba do usuario um arquivo texto e um caractere. Mostre
na tela quantas vezes aquele caractere ocorre dentro do arquivo.*/

#include <stdio.h>

int main(){
    FILE *file = fopen("./files/5.txt", "r");
    if(file == NULL){ return 1; }

    
    
    char target;
    int c;
    
    if(scanf("%c", &target) != 1){ fclose(file); return 1; }

    int count = 0;

    while((c = fgetc(file)) != EOF){
        if(c == target){ ++count; }    
    }

    fclose(file);

    printf("A letra %c se repete %d vezes\n", target, count);
}
