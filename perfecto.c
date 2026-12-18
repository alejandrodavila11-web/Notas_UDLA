#include<stdio.h>

int main(){

    int numero;
    int acum=0;

    do{
        printf("Ingrese un numero positivo: ");
        scanf("%d",&numero);
        if(numero<1){
            printf("error, numero no positivo");
        }
    }while(numero<1);

    for(int cont=1;cont<=(numero/2);cont++){

        if((numero % cont)==0){
            acum=acum+cont;
        }
    }

    if(acum==numero)
        printf("\n el %d es perfecto",numero);
    else
        printf("\n el %d no es perfecto",numero);


    return 0;
}