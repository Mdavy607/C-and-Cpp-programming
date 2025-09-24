#include <stdio.h>
#include <stdlib.h>

int main()
{
    float num[10];
    float n =0;

    for(int i= 0; i<10; i++){

    printf("Digite um numero: \n");
    scanf("%f", &n);

    num[i] = n/2;

    }

    for(int i= 0; i<10; i++){
        printf("%f", num[i]);
        printf(", ");
    }






    return 0;
}
