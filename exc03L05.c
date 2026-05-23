#include<stdio.h>
#include<stdlib.h>
#include<string.h>
#include<time.h>
/*
Construa um programa em linguagem C que aloque dinamicamente uma matriz de dimensão 5x7
do tipo inteiro.
Preencha a matriz com valores aleatórios no intervalo de 10 a 500.
Em seguida, apresente todos os elementos da matriz em formato estruturado (linhas e colunas).
Observação:
A matriz deve ser implementada utilizando alocação dinâmica (ponteiro de ponteiro).
*/
int main(){
    int **matriz, i, j, x=0;
    char ***mat;

    srand(time(NULL));

    matriz = malloc(5 * sizeof(int *));
    for(i=0; i < 5; i++){
        matriz[i] = malloc(7 * sizeof(int));
    }

    for(i=0; i<5; i++){
        for(j=0; j<7; j++){
            matriz[i][j] = 10 + rand() % 491;
        }
    }
    printf("\tMATRIZ 5X7\n\n");
    for(i=0; i<5; i++){
        for(j=0; j<7; j++){
            printf("%4d", matriz[i][j]);
        }
        printf("\n");
    }

    for(i=0; i<5; i++){
        free(matriz[i]);
    }
    free(matriz);

//--------------------------------------------------------------------------------------------------------------
//                             MATRIZ DE STRING

    printf("\n\n\tMATRIZ DE STRING\n");
    mat = malloc(3* sizeof(char**));

    for(i=0; i<3; i++){
        mat[i] = malloc(4* sizeof(char*));
        for(j=0; j<4; j++){
            mat[i][j]= malloc(strlen(nomes[x]+1));
            strcpy(mat[i][j], nomes[x++]);
        }
    }


    return 0;
}