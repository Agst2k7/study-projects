/* Faca um programa que receba o nome de um arquivo de entrada e outro de saıda.
O arquivo de entrada contem em cada linha o nome de uma cidade (ocupando 40
caracteres) e o seu numero de habitantes. O programa devera ler o arquivo de entrada
e gerar um arquivo de saıda onde aparece o nome da cidade mais populosa seguida
pelo seu numero de habitantes*/

#include <stdio.h>
#include <stdlib.h>
#include <string.h>
#include <ctype.h>

void sanitizeString(char *str, const size_t size){
    for(size_t i=0; i<size; ++i){
        if(str[i] == '\n'){
            str[i] = '\0';
            return;
        }
    }
}

int main(){

    char input_path[256];
    char output_path[256];

    //fgets(input_path, sizeof(input_path), stdin);
    //fgets(output_path, sizeof(output_path), stdin);

    sanitizeString(input_path, sizeof(input_path));
    sanitizeString(output_path, sizeof(output_path));

    //FILE *file = fopen(input_path, "r");
    FILE *file = fopen("./files/10_input.txt", "r");
    if(file == NULL){ return 1; }

    char cidade[41];
    char cidade_temp[41];
    long long maior = 0;
    long long temp;

    char populacao_str[16];

    int c;

    size_t i;

    while((c = fgetc(file)) != EOF){
        cidade_temp[0] = c;
        for(size_t i=1; i<39; ++i){
            c = fgetc(file);
            cidade_temp[i] = c;
        }
        i = 0;
        while((c = fgetc(file)) != '\n' && c != EOF){
            populacao_str[i] = c;
            ++i;
        }
        temp = atoi(populacao_str);
        if(temp > maior){
            maior = temp;
            for(size_t i=40; i>0; --i){
                if(isalpha(cidade[i])){
                    cidade[i+1] = '\0';
                    break;
                }
            }
            strcpy(cidade, cidade_temp);
        }
    }

    printf("%s\n%lld", cidade, maior);

    return 0;
}
