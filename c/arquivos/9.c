/*Faca um programa que receba dois arquivos do usuario, e crie um terceiro arquivo com
o conteudo dos dois primeiros juntos (o conteudo do primeiro seguido do conteudo
do segundo).*/

#include <stdio.h>

int main(){

    FILE *file = fopen("./files/9_input1.txt", "r");
    if(file == NULL){ return 1; }

    FILE *file2 = fopen("./files/9_output.txt", "w");
    if(file2 == NULL){
        fclose(file);
        return 1;
    }

    int c;

    while((c = fgetc(file)) != EOF){
        if(fputc(c, file2) == EOF){
            fclose(file);
            fclose(file2);
            return 1;
        }
    }

    fclose(file);

    file = fopen("./files/9_input2.txt", "r");
    if(file == NULL){ return 1; }

    while((c = fgetc(file)) != EOF){
        if(fputc(c, file2) == EOF){
            fclose(file);
            fclose(file2);
            return 1;
        }
    }

    fclose(file2);

    return 0;
}