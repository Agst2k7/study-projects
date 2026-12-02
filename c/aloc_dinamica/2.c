/*Faca um programa em C que calcule a soma de duas matrizes M x N de numeros
reais (double).
(a) A implementacao deste programa deve considerar as dimensoes fornecida pelo
usuario (Dica: represente a matriz atraves de variaveis do tipo double **, usando
alocacao dinamica de memoria).
(b) Nao esqueca de criar uma funcao para liberar a area de memoria alocada pela
matriz.*/

#include <stddef.h>
#include <stdlib.h>
#include <stdio.h>

double **newMatrix(size_t m, size_t n)
{
    double **mat = malloc((size_t)m * sizeof(double *));
    if (mat == NULL)
    {
        return NULL;
    }

    for (int i = 0; i < m; ++i)
    {
        *(mat + i) = malloc((size_t)n * sizeof(double));
        if (*(mat + i) == NULL)
        {
            return NULL;
        }
    }
    return mat;
}

void freeMat(double **mat, size_t m, size_t n)
{
    for(int i=0; i<m; ++i){
        free(*(mat+i));
    }
    free(mat);
}

void fillMat(double **mat, size_t m, size_t n)
{
    for (int i = 0; i < m; ++i)
    {
        for (int j = 0; j < n; ++j)
        {
            scanf("%lf", *(mat + i) + j);
        }
    }
}

void printMat(double **mat, size_t m, size_t n)
{
    for (int i = 0; i < m; ++i)
    {
        for (int j = 0; j < n; ++j)
        {
            printf("%.2lf ", *(*(mat + i) + j));
        }
        printf("\n");
    }
    printf("\n");
}

double **sumMatrix(double **mat1, double **mat2, const size_t m, const size_t n)
{
    double **result = newMatrix(m, n);

    for (int i = 0; i < m; ++i)
    {
        for (int j = 0; j < n; ++j)
        {
            *(*(result + i) + j) = *(*(mat1 + i) + j) + *(*(mat2 + i) + j);
        }
    }
    return result;
}

int main()
{

    size_t m, n;
    scanf("%zu%zu", &m, &n);

    double **matA = newMatrix(m, n);
    double **matB = newMatrix(m, n);

    if (matA == NULL || matB == NULL)
    {
        return 1;
    }

    fillMat(matA, m, n);
    fillMat(matB, m, n);

    double **result = sumMatrix(matA, matB, m, n);

    puts("MatA:");
    printMat(matA, m, n);
    puts("MatB:");
    printMat(matB, m, n);
    puts("Result:");
    printMat(result, m, n);

    freeMat(matA, m, n);
    freeMat(matB, m, n);
    freeMat(result, m, n);

    return 0;
}
