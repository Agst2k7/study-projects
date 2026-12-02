/*Faca um programa em C que contenha uma ou mais estruturas para representar
os dados de um funcionario de uma empresa. O tipo Funcionario deve possuir os
seguintes campos:
• Nome do funcionario
• Data de nascimento
• Endereco completo
• Salario
O programa deve alocar dinamicamente um vetor de N posicoes, sendo cada posicao
ocupada por um funcionario da empresa. Lembrando que N deve ser um numero
fornecido pelo usuario do programa. Em seguida, preencha os dados do funcionario
e imprima os nomes dos funcionarios que possuem o maior salario.*/

/*#include <stdio.h>
#include <stdlib.h>
#include <string.h>

struct Endereco{
    char cidade[100];
    char bairro[100];
    char rua[100];
    unsigned int numero;
};

struct Data{
    unsigned int dia;
    unsigned int mes;
    unsigned int ano;
};

struct Funcionario{
    char nome[100];
    struct Data nasc;
    struct Endereco end;;
    long long int sal;
};

int main(){
    size_t n;
    scanf("%zu", &n);

    struct Funcionario *funcionarios = malloc(n*sizeof(struct Funcionario));

    struct Funcionario *maior_salario = NULL;

    for(int i=0; i<n; ++i){
        strcpy((funcionarios+i)->end.bairro, )
    }

    

    return 0;
}*/