#include<stdio.h>
#include<stdlib.h>
#include<string.h>

int main(){
    int x, y;
    char ***mat, nome[20];

    mat = malloc(3 * sizeof(char **));
    if(mat){
        for(x=0; x<3; x++){
        mat[x] = malloc(4 * sizeof(char *));
        if(mat[x]){
            for(y=0; y<4; y++){
                printf("Nome: ");
                scanf("%s", nome); //&nome = endereço do array
                                   //nome = endereço do primeiro char

                mat[x][y] = malloc(strlen(nome)+1); // +1 para o '\0'
                if(mat[x][y]){
                    strcpy(mat[x][y], nome);
                }else{
                    printf("Erro ao alocar ponteiro de colunas!");
                }
            }
        }else{
            printf("Erro ao alocar ponteiro de linhas!");
        }
        
        }
    }else{
        printf("Erro ao alocar ponteiro de matriz!");
    }

    //apresentar a matriz
    printf("\n\n\tMATRIZ\n\n\t");
    for(x=0; x<3; x++){
        for(y=0; y<4; y++){
            printf("%20s", mat[x][y]);
        }
        printf("\n\t");
    }
    printf("\n");
    
    //liberar a matriz
    for(x=0; x<3; x++){
        for(y=0; y<4; y++){
            free(mat[x][y]);
        }
        free(mat[x]);
    }
    free(mat);
   
    return 0;
}
