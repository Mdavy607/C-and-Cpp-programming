#include <stdio.h>
#include <stdlib.h>

int main()
{
    int par[20];
    int impar[20];
    int num=0;
    float c=0;

    for(int i=0; i<20; i++){
        par[i]=0;
        impar[i]=0;
    }

    for(int i=0; i<20; i++){

        printf("Digite um numero: \n");
        scanf("%i", &num);
        if(num == 0){
            do{
                printf("Digite um numero que nao seja 0: \n");
                scanf("%i", &num);
            }while(num == 0);
        }
        c=num%2;

        if(c == 0){
            par[i] = num*num;
            printf("Par\n");
        }else{
            impar[i] = num*num;
            printf("Impar\n");

        }
    }
    printf("\n\nPares======================\n");
    for(int i=0; i<20; i++){
        if(par[i]!=0){
        printf("%i", par[i]);
        printf(", ");
        }
    }
    printf("\n\nImpares======================\n");
    for(int i=0; i<20; i++){
        if(impar[i]!=0){
        printf("%i", impar[i]);
        printf(", ");
        }
    }




    return 0;
}
