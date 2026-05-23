#include<stdio.h>
#include<stdlib.h>
#include<time.h>
// apartir da pilha criada criar uma pilha ordenada, desafio pr�ximo case

void push(int item);
void pop();
void imprimir();
int entrada_dados();
void maior_elemento();

typedef struct apelido_no{
	int dado;
	struct apelido_no *proximo;
}no;

no *top=NULL;

int main(){
	int n, opcao, i, v;
	srand(time(NULL));
	
	do{
		system("cls");
		printf("\n\nMenu\n1. Empilhar \n2. Desimpilhar\n3. Imprimir\n4. Gerar 5 valores aleatorios na pilha\n5. Procurar maior elemento\n6. Sair\n");
		printf("\nEscolha uma opcao (0-6): ");
		scanf("%d", &opcao);
		switch(opcao){
			case 1:
				n=entrada_dados();
				push(n);
				break;
			case 2:
				pop();
				break;
			case 3:
				imprimir();
				break;
			case 4: 
				for(i=0; i<5; i++){
					v =(rand()% 91) + 10;
				push(v);
				}
				break;	
			case 5:
				maior_elemento();
				break;	
		}
		
	}while(opcao!=6);
	system("pause");
	
	return 0;
}
//-----------------------------------------------------------------------
void push(int item){
	printf("\nEMPILHANDO...\n");
	no *novo=malloc(sizeof(no));

	novo->dado=item;
	novo->proximo=top;
	printf("\nValor %d empilhado\n", novo->dado);
	system("pause");
	
}

//-----------------------------------------------------------------------
void pop(){
	printf("\nDESEMPILHANDO...\n");
	if(top==NULL){
		printf("A pilha esta vazia\n");
	}else{
		no *temp;
		temp=top;
		top=top->proximo;
		printf("\n%d Desempilhando com sucesso\n", temp->dado);
		temp=temp->proximo;
	}
	system("pause");	
}

//-----------------------------------------------------------------------
void imprimir(){
	no *temp;
	temp=top;
	printf("\nbIMPRIMINDO PILHA...\n");
	while(temp!=NULL){
		printf("%d\n", temp->dado);
		temp=temp->proximo;
	}
	system("pause");
}
//----------------------------------------------------------------------
int entrada_dados(){
	int valor;
	printf("\nEntre com valor a empilhar: ");
	scanf("%d", &valor);
	return valor;
}
//----------------------------------------------------------------------
void maior_elemento(){
	
	no *temp;
	temp=top;
	int maior = 0;
	int cont = 1;
	int pos = 0;
	
	while(temp!=NULL){
		if(temp->dado > maior){
			maior=temp->dado;
			pos = cont;
		}
		cont++;
		temp=temp->proximo;
	}
	
	printf("Maior elemento: %d\n", maior);
	printf("Posicao do elemento: %d\n", pos);
	system("pause");
	
}


