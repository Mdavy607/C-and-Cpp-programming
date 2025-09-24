#include <iostream>

using namespace std;

int main()
{
    int num = 10;
    int num2 = 20;
    int num3 = 30;

    //EXPRESSAO, VALOR DE RETORNO VERDADEIRO / VALOR DE RETORNO FALSO

    //SERVE PARA APLICAÇÕES MAIS SIMPLES E É MAIS RÁPIDO(MAIS DESEMPENHO)

    //(num <= 20) ? num2= 50 : num3= 80;

    //cout << num2;
    //cout << num3;

    //num=(num2 >= 10) ? 34 : 55;

    //cout << num;

    (num3 >= 80) ? num++ : num--;

    cout << num;
    return 0;
}
