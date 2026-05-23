#include<stdio.h>
#include<stdlib.h>

typedef struct{
	char nome[50];
	float nota1;
	float nota2;
	float sub;
}dados;

typedef struct apelido{
	dados da;
	struct apelido *proximo;
}no;

no *top = NULL;
dados entrada_dados();
void push(dados n);
void pop();
void imprimir();
void inverter();

int main(){
	int opcao;
	dados n;
	do{
		system("cls");
		printf("\tMENU\n1. Empilhar\n2. Desempilhar\n3. Imprimir\n4. Inverter\n5. Sair\n");
		printf("	Opcao:");
		scanf("%d", &opcao);
		switch(opcao){
			case 1:
				//empilhar
				n=entrada_dados();
				push(n);
				break;
			case 2:
				//desempilhar
				pop();
				break;
			case 3:
				//imprimir
				imprimir();
				break;
			case 4:
				//inverter
				inverter();
				break;
		}
	}while(opcao!=5);
	
}

//----------------------------------------------------------------------

dados entrada_dados(){ //retorna todas as informa��es do tipo 'dados'
	dados dat;
	printf("Digite seu nome:");
	scanf("%s", dat.nome);
	printf("Digite a nota 1: ");
	scanf("%f", &dat.nota1);
	printf("Digite a nota 2: ");
	scanf("%f", &dat.nota2);
	printf("Digite a nota da sub: ");
	scanf("%f", &dat.sub);
	return dat;
}

//---------------------------------------------------
void push(dados n){
	no *novo=malloc(sizeof(no));
	
	if(novo!=NULL){
		novo->da=n;
		novo->proximo=top;
		top=novo;
	}else{
		printf("\nErro ao alocar memoria\n");
		system("pause");
	}	
}

//---------------------------------------------------
void pop(){
	no *remover=top;
	if(top){ //top!=NULL, ou seja, se tiver elementos dentro
		top=top->proximo; //topo recebe o endere�o que pr�ximo est� apontando
		free(remover);
	}
}

//---------------------------------------------------

void imprimir(){
	no *temp=top;
	while(temp!=NULL){
		printf("%20s %.2f %.2f %.2f\n", temp->da.nome, temp->da.nota1, temp->da.nota2, temp->da.sub);
		temp=temp->proximo;
	}
	system("pause");
}
//-----------------------------------------------------

void inverter(){
	dados aux;
	no *novo_top=NULL;

	while(top!=NULL){
		aux=top->da;
		pop();

		no *novo=malloc(sizeof(no));
		if(novo){
			novo->da=aux;
			novo->proximo=novo_top;
			novo_top=novo;
		}else{
			printf("\nErro ao alocar memoria\n");
			system("pause");
		}
	}	
	top=novo_top;
}

//-----------------------------------------------------

