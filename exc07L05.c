#include<stdio.h>
#include<stdlib.h>
#include<time.h>
#include<stdbool.h>

/*
7) Desenvolva um programa em linguagem C que aloque dinamicamente um vetor de N elementos
do tipo inteiro, sendo N informado pelo usuário.
Após o preenchimento do vetor, o programa deverá remover todos os elementos ímpares, mantendo
apenas os valores pares. Para isso, o vetor deve ser redimensionado dinamicamente utilizando
realloc, de modo que sua capacidade final corresponda exatamente à quantidade de elementos
pares.
Ao final, o programa deverá:
• Apresentar o vetor original
• Apresentar o vetor resultante contendo apenas números pares
• Informar o tamanho inicial e o tamanho final do vetor
Observações:
• Utilizar malloc para alocação inicial
• Utilizar obrigatoriamente realloc para redimensionamento
• Garantir que não haja perda de dados
• Liberar a memória ao final do programa
*/
int main(){
    int *vet, *tmp, tam, i, j, valor, novoTam=0;
    bool verifica = false;

    srand(time(NULL));

    printf("\tDigite um valor para o tamanho do vetor: ");
    scanf("%d", &tam);

    vet = malloc(tam * sizeof(int));

    for(i=0; i<tam; i++){
        do{
            valor = rand()% 100;
            verifica = false;
            for(j=0; j<i; j++){ //vai comparando até o último valor que foi colocado no vetor
                if(*(vet+j) == valor){
                    verifica = true;
                }
            }
        }while(verifica == true);
        *(vet+i) = valor;
        if(*(vet+i) % 2 == 0){
            novoTam++;
        }
    }

    printf("\n\n\tVETOR ORIGINAL\t");
    for(i=0; i<tam; i++){
        printf("%d ", *(vet+i));
    }

    tmp = realloc(vet, novoTam * sizeof(int));
    if(tmp){
        j=0;
        for(i=0; i<tam; i++){
            if((*(vet+i) % 2) == 0){
                *(tmp+j) = *(vet+i);
                j++; //deve ser incrementado dentro do if para incrementar SOMENTE quando for par
            }
        }
        vet = tmp;
    }

    printf("\n\n\tVETOR SOMENTE COM NUMEROS PARES\t");
    for(i=0; i<novoTam; i++){
        printf("%d ", *(vet+i));
    }

    printf("\n\tTAMANHO INICIAL: %d\n\tTAMANHO FINAL: %d\n\n", tam, novoTam);

    free(vet);

    return 0;
}