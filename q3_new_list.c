#include <stdio.h>
#define vlr 3

int pessoas_acima_media(float V[],int qtd,int media){
    int count=0;
    for(int i=0;i<qtd;i++){
        if(V[i]>=media){
            count++;
        }
    }
    return count;
}

int main(){
    float aux,v[vlr],cont=0,soma=0,media;
    for(int i=0;i<vlr;i++){
        printf("digite: ");
        scanf("%f",&aux); //guarda em aux pro -1 nao ir para o vetor
        cont++;
        if(aux==-1){
            break;
        }
        soma=soma+aux;
        v[i]=aux; //os valores de aux vao para o vetor
    }
    printf("valores lidos:%.2f\n",cont);
    for(int i=0;i<vlr;i++){
        printf("notas: %.2f,",v[i]);
    }
    printf("\n");
    printf("soma:%.2f\n",soma);
    printf("media:%.2f\n",media=soma/cont);
    printf("quatidades de pessoas acima da media:%d",pessoas_acima_media(v,cont,media));
    printf("\n")
return 0;}
