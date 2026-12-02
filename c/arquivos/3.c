/*Faca um programa que receba do usuario um arquivo texto e mostre na tela quantas
letras sao vogais.*/

#include <stdio.h>
#include <stdlib.h>

int main(){

    FILE *file = fopen("./files/3.txt", "r");
    if(file == NULL){ return 1; }

    int c;
    int vogais_count = 0;

    while((c = fgetc(file)) != EOF){

        if((int)c >= 'A' && (int)c <= 'Z'){ c ^= 32; };

        switch (c) {
            case 'a':
            case 'e':
            case 'i':
            case 'o':
            case 'u':
                ++vogais_count;
        }
    }

    fclose(file);

    printf("%d vogais", vogais_count);


    return 0;
}
