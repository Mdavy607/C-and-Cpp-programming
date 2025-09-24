#include <iostream>
#include <vector>

using namespace std;

int main()
{
    int x[10]{10,20,30,40,50,60,70,80,90,100};
    vector<int>n{100,200,300,400,500,600,700,800,900,1000};

    //string nome="Davy";
    const char* nome="Davy"; //o ponteiro é necessário para a conversão para char, sem ele usa se vetor "nome[4]"

    /*
    for (int i=0;i<sizeof(x)/4;i++){
        cout << x[i];
    }
    */

//for range declaration /PODE SER USADO SOMENTE COM ELEMENTOS INTERÁVEIS

    for(auto i:x){
        cout << i << endl;
    }
    for(auto i:n){
        cout << i << endl;
    }

    /*
    for(auto i:nome){
        cout << i << endl;
    }                                       NÃO FUNCIONA POIS STRING NÃO É UM CONTEINER DE ELEMENTOS NESSE CASO USA FOR TRADICIONAL
    */

    for (int i=0;i<=sizeof(nome);i++){
        cout << nome[i] << endl;
    }






    return 0;
}
