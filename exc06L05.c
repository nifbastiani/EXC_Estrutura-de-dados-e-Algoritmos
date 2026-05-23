#include<stdio.h>
#include<stdlib.h>
/*
6) Desenvolva um programa em linguagem C que aloque dinamicamente uma matriz de inteiros com
dimensões M x N, sendo M e N informados pelo usuário.
Após a alocação, o programa deverá preencher a matriz com valores inteiros informados pelo usuário.
Em seguida, calcule e apresente:
• A soma dos elementos de cada linha
• A soma total de todos os elementos da matriz
Observações:
• A matriz deve ser implementada utilizando ponteiro de ponteiro (int **)
• Utilizar malloc ou calloc
• Apresentar a matriz no formato estruturado (linhas e colunas)
• Liberar toda a memória alocada ao final
*/
int main(){
    int **mat, m, n, i, j, x=0, somaTotal=0;

    printf("\tDigite um valor para a quantidade de linhas para a matriz: ");
    scanf("%d", &m);
    printf("\tDigite um valor para a quantidade de colunas para a matriz: ");
    scanf("%d", &n);


    mat = malloc (m * sizeof(int *));
    if(mat){
        printf("\tMatriz alocada com sucesso!");
        for(i=0; i<m; i++){
            mat[i] = malloc (n * sizeof(int));
        }
    }else{
        printf("\n\tErro ao alocar matriz!\n\n");
    }

    printf("\n\tPREENCHA A MATRIZ\n\n");

    int *somaLinha = malloc (m * sizeof(int));

    for(i=0; i<m; i++){
        somaLinha[i] = 0;
        for(j=0; j<n; j++){
            printf("\t%d° valor: ", x+1);
            scanf("%d", &*(*(mat+i)+j));

            somaLinha[i] += *(*(mat+i)+j);
            somaTotal += *(*(mat+i)+j);

            x++;
        }
    }

    printf("\n\t MATRIZ\n\n\t");
    for(i=0; i<m; i++){
        for(j=0; j<n; j++){
            printf("%4d", *(*(mat+i)+j));
        }
        printf("\n\t");
    }

    printf("\n\n\tSoma de todos os elementos da matriz: %d", somaTotal);
    for(i=0; i<m; i++){
        printf("\n\tSoma da linha %d°: %d", i+1, somaLinha[i]);
    }
    printf("\n\n");

    for(i=0; i<m; i++){
        free(mat[i]);
    }
    free(mat);
    free(somaLinha);

    return 0;
}