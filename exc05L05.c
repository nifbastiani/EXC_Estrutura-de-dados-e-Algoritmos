#include<stdio.h>
#include<stdlib.h>
/*
5) Desenvolva um programa em linguagem C que aloque dinamicamente um vetor de N elementos
do tipo float, sendo N informado pelo usuário.
O programa deverá preencher o vetor com valores reais informados pelo usuário. Em seguida,
utilizando aritmética de ponteiros (sem uso de índice), calcule e apresente:
• A média dos valores
• O maior valor armazenado
• O menor valor armazenado
Observações:
• Utilizar malloc ou calloc para alocação
• Não utilizar notação de índice (v[i]) para percorrer o vetor
• Liberar a memória ao final do programa
*/

int main(){
    int tam, i;
    float *vet, somaValores=0, menor, maior; //não esquecer de inicializar a var de soma para não vir com lixo de memória

    printf("\tInforme o valor do tamanho do vetor: ");
    scanf("%d", &tam);

    vet = calloc(tam, sizeof(float));

    if(vet){
        printf("\n\n\tADICIONE VALORES PARA O VETOR\n\n");
        for(i=0; i<tam; i++){
            printf("\t%d° valor: ", i+1);
            scanf("%f", &*(vet+i));
            somaValores += *(vet+i);
        }
    }else{
        printf("\nErro ao alocar vetor!\n\n");
    }

        menor = *(vet+0); //devem ficar fora do laço se não elas são reinicializadas toda vez que reiniciar o laço
        maior = *(vet+0);

    for(i=0; i<tam; i++){
        
        if(*(vet+i) < menor){
            menor = *(vet+i);
        }else if(*(vet+i) > maior){
            maior = *(vet+i);
        }
    }
    printf("\n\tMEDIA DOS VALORES: %.2f", somaValores/tam);
    printf("\n\tMAIOR VALOR: %.2f", maior);
    printf("\n\tMENOR VALOR: %.2f\n\n", menor);

    free(vet);
    
    
    return 0;
}