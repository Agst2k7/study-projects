/* Escreva um programa que:
(a) Crie/abra um arquivo texto de nome “arq.txt”
(b) Permita que o usuario grave diversos caracteres nesse arquivo, ate que o usuario
entre com o caractere ’0’
(c) Feche o arquivo
Agora, abra e leia o arquivo, caractere por caractere, e escreva na tela todos os
caracteres armazenados*/

#define PATH "./files/arq.txt"

#include <stdio.h>

int main(){
    
    FILE *file = fopen(PATH, "w");

    if(file == NULL){ return 1; }

    char temp;

    while(1){
        if(scanf("%c", &temp) != 1){
            break;
        }
        if(temp == '0'){ break; }
        if(temp == '\n'){ continue; }

        fputc(temp, file);
    }

    fclose(file);

    file = NULL;

    file = fopen(PATH, "r");

    if(file == NULL){ return 1; }

    while((temp = fgetc(file)) != EOF){
        printf("%c", temp);
    }
    printf("\n");
    fclose(file);

    return 0;
}
