/* Faca um programa que receba o nome de um arquivo de entrada e outro de saıda.
O arquivo de entrada contem em cada linha o nome de uma cidade (ocupando 40
caracteres) e o seu numero de habitantes. O programa devera ler o arquivo de entrada
e gerar um arquivo de saıda onde aparece o nome da cidade mais populosa seguida
pelo seu numero de habitantes*/

#include <stdio.h>
#include <string.h>

void sanitizeString(char *str, const size_t size){
    for(size_t i=0; i<size; ++i){
        if(str[i] == '\n'){
            str[i] = '\0';
            return;
        }
    }
}

struct Registro{
    char nome[40];
    int populacao;
};

int main(){

    char input_path[256];
    char output_path[256];

    fgets(input_path, sizeof(input_path), stdin);
    fgets(output_path, sizeof(output_path), stdin);

    sanitizeString(input_path, sizeof(input_path));
    sanitizeString(output_path, sizeof(output_path));

    FILE *file = fopen(input_path, "r");
    if(file == NULL){ return 1; }

    return 0;
}