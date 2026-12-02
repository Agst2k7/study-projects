/*Faca um programa que receba do usuario um arquivo texto e mostre na tela quantas
letras sao vogais e quantas sao consoantes.*/

#include <stdio.h>
#include <stdlib.h>

int main(){

    FILE *file = fopen("./files/4.txt", "r");
    if(file == NULL){ return 1; }

    int c;
    int vogais_count = 0;
    int consoantes_count = 0;

    while((c = fgetc(file)) != EOF){

        if((int)c >= 'A' && (int)c <= 'Z'){ c ^= 32; };

        if(c < 'a' && c > 'z'){ continue; }

        switch (c) {
            case 'a':
            case 'e':
            case 'i':
            case 'o':
            case 'u':
                ++vogais_count;
                break;
            default:
                ++consoantes_count; 
        }
    }

    fclose(file);

    printf("%d vogais\n", vogais_count);
    printf("%d consoantes\n", consoantes_count);


    return 0;
}
