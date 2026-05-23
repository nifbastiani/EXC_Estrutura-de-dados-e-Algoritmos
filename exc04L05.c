#include<stdio.h>
#include<stdlib.h>
#include<time.h>


/*
Desenvolva um programa em linguagem C que aloque dinamicamente um vetor de números
inteiros, inicialmente com capacidade para armazenar 5 elementos.
O programa deverá solicitar ao usuário a inserção de valores inteiros, armazenando-os no vetor.
Sempre que a capacidade máxima for atingida, o vetor deverá ser redimensionado
dinamicamente, dobrando seu tamanho por meio da função realloc.
A inserção de dados deverá continuar até que o usuário informe um valor negativo, que indicará o
encerramento da entrada de dados.
Ao final, o programa deverá:
• Apresentar todos os elementos armazenados
• Informar a quantidade total de elementos inseridos
• Informar o tamanho final do vetor alocado
• Informar se houve mudança de endereçamento na realocação.
Observações:
• A alocação inicial deve ser realizada com malloc
• O redimensionamento deve utilizar obrigatoriamente realloc
• O programa deve garantir que não haja perda de dados durante a realocação
• Recomenda-se o uso de uma variável auxiliar ao utilizar realloc
*/

int main(){
    int *vet, *tmp, tam=5, cont=0, num=0, novoTam=0;
    vet = malloc(tam * sizeof(int));

   if (vet){
		do{
			printf("Digite um numero inteiro (se quiser sair, numero negativo):");
			scanf("%d", &num);	
            
            if(num>=0){
                if(tam == cont){
                    novoTam = tam * 2;
                    int *endereco_antigo = vet;
                    tmp = realloc(vet, novoTam * sizeof(int));
                    
                    if(tmp!=NULL){
                        printf("\n\tMemoria alocada com sucesso!\n");
                        vet = tmp;
                        tam = novoTam;
                        if(endereco_antigo == vet){
                            printf("\n\tNao houve mudanca de endereco!\n\n");
                            
                        }else{
                            printf("\n\tMudou de endereco!\n");
                            printf("\n\tEndereco Antigo: %p", endereco_antigo);
                            printf("\n\tEndereco Atual: %p\n\n", vet);
                        }
                    }else{
                        printf("\nErro ao alocar memoria.\n");
                    }
                }
                vet[cont] = num;
                cont++;
                
            }
            
            
		}while(num >= 0);
	
	}else{
		printf("\nErro ao alocar memoria\n");
	}
    printf("\n\n\tVETOR\t");
    for(int i=0; i<cont; i++){
        printf(" %d", *(vet+i));
    }
    printf("\n\tQuantidade total de elementos inseridos: %d\n", cont);
    printf("\tTamanho atual do vetor: %d\n\n", tam);

    free(vet);
	
	return 0;
}