/*Faca um programa que receba do usuario um arquivo texto. Crie outro arquivo texto
contendo o texto do arquivo de entrada, mas com as vogais substituıdas por ‘*’.*/

#include <stdio.h>

int main(){

    FILE *file1 = fopen("./files/7_input.txt", "r");
    if(file1 == NULL){ return 1; }

    FILE *file2 = fopen("./files/7_output.txt", "w");
    if(file2 == NULL){ fclose(file1); return 1; }

    int c;

    while((c = fgetc(file1)) != EOF){
        switch (c) {
            case 'a':
            case 'A':
            case 'e':
            case 'E':
            case 'i':
            case 'I':
            case 'o':
            case 'O':
            case 'u':
            case 'U':
                c = '*';
                break;
            default:
                break;
        }

        fputc(c, file2);
    }

    fclose(file1);
    fclose(file2);

    return 0;
}


