/*Faca um programa que leia o conteudo de um arquivo e crie um arquivo com o
mesmo conteudo, mas com todas as letras minusculas convertidas para maiusculas.
Os nomes dos arquivos serao fornecidos, via teclado, pelo usuario. A funcao que
converte maiuscula para minuscula e e o toupper(). Ela e aplicada em cada caractere
da string.*/


#include <stdio.h>
#include <ctype.h>
#include <string.h>

int main(){

    FILE *file = fopen("./files/8_input.txt", "r");
    if(file == NULL){ return 1; }

    FILE *file2 = fopen("./files/8_output.txt", "w");
    if(file2 == NULL){ fclose(file); return 1; }

    int c;

    while((c = fgetc(file)) != EOF){
        c = toupper(c);
        fputc(c, file2);
    }

    fclose(file);
    fclose(file2);

    return 0;
}