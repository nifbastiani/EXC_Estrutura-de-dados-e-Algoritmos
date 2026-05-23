#include<stdio.h>
#include<stdlib.h>
#include<time.h>
#include<stdbool.h>


/*
Atividade Prática – Linguagem C (1,5 pontos)
Desenvolva um programa completo em linguagem C que realize as etapas descritas abaixo. Utilize obrigatoriamente alocação dinâmica de memória para as estruturas solicitadas.
Você deverá preencher uma matriz contendo números inteiros (não repetidos entre 10 e 100).
A dimensão da matriz deverá ser informada pelo usuário. A linha deverá ser validada entre 3 e 6, e a coluna entre 4 e 8.
Posteriormente, apresente a matriz ao usuário.
O próximo passo é alimentar um vetor dinâmico com os dados da matriz, classificá-lo e apresentar ao usuário.
Apresente o menor e o maior valor da matriz e
Libere toda a memória alocada
________________________________________
1. Entrada de dados e validação (0,2 pontos)
Solicite ao usuário a quantidade de linhas e colunas de uma matriz de números inteiros, respeitando os seguintes limites:
•	Linhas: mínimo de 3 e máximo de 6 
•	Colunas: mínimo de 4 e máximo de 8 
Valide os valores informados, garantindo que estejam dentro dos intervalos especificados.

2. Alocação dinâmica da matriz (0,3 pontos)
Aloque dinamicamente uma matriz de inteiros de acordo com as dimensões informadas pelo usuário.

3. Preenchimento da matriz (0,2 pontos)
Preencha a matriz com valores inteiros aleatórios no intervalo de 10 a 100.

4. Exibição da matriz (0,2 pontos)
Apresente a matriz na tela de forma organizada, exibindo seus elementos em formato de linhas e colunas.

5. Vetor dinâmico com dados da matriz (0,2 pontos)
Aloque dinamicamente um vetor e copie todos os elementos da matriz para esse vetor.

6. Ordenação do vetor (0,2 pontos)
Ordene o vetor em ordem crescente, utilizando um algoritmo de ordenação de sua escolha (por exemplo: Bubble Sort, Selection Sort, entre outros).

7. Menor e maior valor (0,1 ponto)
Apresente o menor e o maior valor armazenados na matriz.

8. Liberação de memória (0,1 ponto)
Libere corretamente toda a memória alocada dinamicamente ao final do programa.

Observações Importantes
•	Utilize funções da biblioteca <stdlib.h> para alocação dinâmica (malloc, calloc, realloc), free para liberação da memória e rand()para geração de nos aleatórios.
•	Recomenda-se utilizar srand(time(NULL)) (biblioteca <time.h>) para inicializar a geração de números aleatórios. 
•	A organização, clareza e funcionamento correto do programa serão considerados na avaliação
*/
int main(){
	int **mat, *vet, qtd_linhas, qtd_colunas, i, j, k, z, tam=0, tmp, x=0;
	bool verifica=false;
	
	srand(time(NULL));
	
	do{
		printf("Digite o numero de linhas(3-6): ");
		scanf("%d", &qtd_linhas);
	}while(qtd_linhas<3 || qtd_linhas>6);
	do{
		printf("Digite o numero de colunas(4-8): ");
		scanf("%d", &qtd_colunas);
	}while(qtd_colunas<4 || qtd_colunas>8);
	
	tam = qtd_linhas * qtd_colunas;
	
	//aloca matriz
	mat = (int **) malloc(qtd_linhas*sizeof(int*));
	if(mat){
		for(i=0; i<qtd_linhas; i++){
			mat[i]= (int *) malloc(qtd_colunas * sizeof(int));
		}
		
		
		for(i=0; i<qtd_linhas; i++){
			for(j=0; j<qtd_colunas; j++){
				do{
					tmp = 10 + rand()% 90;
					verifica = false;

					for(k=0; k<qtd_linhas; k++){
						for(z=0; z<qtd_colunas; z++){
							if(mat[k][z] == tmp){
							 	verifica = true;
							}
						}
					}
				}while(verifica == true);
				
				mat[i][j] = tmp;
			}
		}
	}

    //imprime
	printf("\n\n\tMATRIZ\n\n");
	for(i=0; i<qtd_linhas; i++){
		for(j=0; j<qtd_colunas; j++){
			printf("%4d ", mat[i][j]);
		}
		printf("\n");
	}
	

    //alocar vetor
	vet = (int *) malloc(tam*sizeof(int));
	if(vet){
		for(i=0; i<qtd_linhas; i++){
			for(j=0; j<qtd_colunas; j++){
				*(vet+x) = *(*(mat+i)+j);
				x++;
			}
		}
	}

    //libera memoria
	for(i=0; i<qtd_linhas; i++){
		free(mat[i]);
	}
	free(mat);

    //apresentar vetor
    printf("\n\n\tVETOR DINÂMICO\n\t");
    for(i=0; i<tam; i++){
        printf(" %d", *(vet+i));
    }

    //ordenação do vetor
	int a, b, aux;
	for(a=0; a<tam-1; a++){
		for(b=a+1; b<tam; b++){
			if(vet[b] < vet[a]){
				aux = vet[a];
				vet[a] = vet[b];
				vet[b] = aux;
			}
		}
	}

    //apresentar vetor
    printf("\n\n\tVETOR ORDENADO\n");
    for(i=0; i<tam; i++){
        printf(" %d", *(vet+i));
    }
	
	return 0;
}