/* Faca um programa que receba do usuario um arquivo texto e mostre na tela quantas
linhas esse arquivo possui.*/

#include <stdio.h>

#define PATH "./files/file.txt"

int main(){

	FILE *file = fopen(PATH, "r");

	if(file == NULL){ return 1; }
	
	size_t count = 0;
	int c;
    int last = '\n';
	
	while((c = fgetc(file)) != EOF){
		if(c == '\n'){
			++count;
		}
        last = c;
	}

    if(last != '\n'){
        ++count;
    }

	fclose(file);

	printf("O arquivo tem %zu linhas.", count);
	printf("\n");	

	return 0;
}
