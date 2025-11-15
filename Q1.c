#include <stdio.h>
#include <stdlib.h>
#include <time.h>

#define TAM 10

void popularVetores(int *, int *);
void imprimirVetores(int *, int *);
void popularMatriz(int (*)[TAM], int *, int *);
void imprimirMatriz(int (*)[TAM]);

int main()
{   
    int x[TAM*2], *pX = x, y[TAM*2], *pY = y, m[TAM][TAM] = {0}, (*pM)[TAM] = m;

    popularVetores(pX, pY);
    
    puts("\nVetores gerados:\n");

    imprimirVetores(pX, pY);

    popularMatriz(pM, pX, pY);

    puts("Matriz gerada:\n");

    imprimirMatriz(pM);
    
    return 0;
}

void popularVetores(int *pX, int *pY)
{
    srand(time(NULL));

    for (int i = 0; i < TAM * 2; i++)
    {
        *(pX + i) = rand() % TAM;
        *(pY + i) = rand() % TAM;
    }
}

void imprimirVetores(int *pX, int *pY)
{
    for (int i = 0; i < TAM * 2; i++)
    {
        printf("%d° número de X: [%p] %d.\n", i + 1, pX + i, *(pX + i));
        printf("%d° número de Y: [%p] %d.\n\n", i + 1, pY + i, *(pY + i));
    }
}

void popularMatriz(int (*pM)[TAM], int *pX, int *pY)
{
    for (int i = 0; i < TAM * 2; i++)
    {
        (*(*(pM + *(pY + i)) + *(pX + i)))++;
    }
}

void imprimirMatriz(int (*pM)[TAM])
{
    for (int i = 0; i < TAM; i++)
    {
        for (int j = 0; j < TAM; j++)
        {
            printf("%d\t", *(*(pM + i) + j));

            if (!((j + 1) % TAM))
                printf("\n\n");
        }
    }
}