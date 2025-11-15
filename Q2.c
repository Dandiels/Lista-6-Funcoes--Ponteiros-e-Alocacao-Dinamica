#include <stdio.h>
#include <stdlib.h>
#include <time.h>

#define TAM 15
#define MAX 100

void popularVetor(int *);
void imprimirVetor(int *);
float calcularErro(int *, int *, float (*)(int *, int *));
float calcularErroMedioQuadratico(int *, int *);
float calcularErroAbsolutoMedio(int *, int *);

int main()
{
    int escolherErro, a[TAM], *ponteiroA = a, b[TAM], *ponteiroB = b;
    float (*pFunc)(int *, int *), erro = 0.0f;

    printf("\nQual erro deseja calcular?\n\n(1) - Erro Médio Quadrático\n(2) - Erro Médio Absoluto\n\n");
    scanf("%d", &escolherErro);

    if (escolherErro == 1)
        pFunc = calcularErroMedioQuadratico;
    else if (escolherErro == 2)
        pFunc = calcularErroAbsolutoMedio;
    else
    {
        printf("\nDigite, por favor, um dos dois números solicitados: 1 ou 2.\n");
        exit(1);
    }

    srand(time(NULL));

    popularVetor(ponteiroA);

    puts("\nVetor gerado A:\n");

    imprimirVetor(ponteiroA);

    popularVetor(ponteiroB);

    puts("\nVetor gerado B:\n");

    imprimirVetor(ponteiroB);

    erro = calcularErro(ponteiroA, ponteiroB, pFunc);

    printf("\nResultado do cálculo do erro solicitado pelo usuário: %.2f.\n\n", erro);
    
    return 0;
}

void popularVetor(int *p)
{
    for (int i = 0; i < TAM; i++)
    {
        *(p + i) = rand() % MAX;
    }
}

void imprimirVetor(int *p)
{
    for (int i = 0; i < TAM; i++)
    {
        printf("%d° número: %d.\n", i + 1, *(p + i));
    }
}

float calcularErro(int *ponteiroA, int *ponteiroB, float (*func)(int *, int *))
{
    return func(ponteiroA, ponteiroB);
}

float calcularErroMedioQuadratico(int *ponteiroA, int *ponteiroB)
{
    float erroMedioQuadratico = 0.0f;
    
    for (int i = 0; i < TAM; i++)
    {
        erroMedioQuadratico += ((float)(*(ponteiroB + i) - *(ponteiroA + i)) * (float)(*(ponteiroB + i) - *(ponteiroA + i))) / TAM;
    }

    return erroMedioQuadratico;
}

float calcularErroAbsolutoMedio(int *ponteiroA, int *ponteiroB)
{
    float erroAbsolutoMedio = 0.0f;
    
    for (int i = 0; i < TAM; i++)
    {
        erroAbsolutoMedio += ((float)abs((*(ponteiroB + i) - *(ponteiroA + i)))) / TAM;
    }

    return erroAbsolutoMedio;
}