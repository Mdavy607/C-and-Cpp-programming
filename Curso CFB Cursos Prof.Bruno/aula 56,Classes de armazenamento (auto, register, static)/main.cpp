#include <iostream>
#include <vector>


using namespace std;

void somador(){
    static auto i=0;
    i++;
    cout << i << endl;
}

//auto soma(double n1,double n2)-> double{
//    return n1+n2;
//}

//string canal(){
//    return "CFB Cursos";
//}

//AUTO É DO C++ 11 "EDIÇÃO ATUALIZADA"

int main()
{
    somador();
    somador();
    somador();
    somador();
    somador();
    somador();

    return 0;
}


















//    register: pede o sistema para armazenar o valor em um registrador
//    (indicado para variáveis com uso intenso e rápido)
//    geralmente não é armazenado(armazena na RAM), só é armazenado se o registrador estiver disponível.

//    vector<int>v{10,20,30,40,50,60,70}; &1A

//sem o tipo variavel-auto é necessário declarar o tipo do vetor
//          |<<<<<<<>>>>>>>>>|
//      for|(vector<int>::iterator| it=v.begin();it!=v.end();it++){    //o iterator anda pelas casas do vector , onde se encontram os valores "10/casa 1 - 20/ casa2 - 30/ casa 3..."
//         cout << *it << endl;  //iterator é um ponteiro.
//      }

//com o tipo variavel-auto não é necessário declarar o tipo do vetor
//          |<<<<<<<>>>>>>>>>|
//      for|????????????????| it=v.begin();it!=v.end();it++){    //o iterator anda pelas casas do vector , onde se encontram os valores "10/casa 1 - 20/ casa2 - 30/ casa 3..."
//         cout << *it << endl;  //iterator é um ponteiro.
//      }



// com register------------------------------------------------------------------------

//    for(register auto it=v.begin();it!=v.end();it++){    //o iterator anda pelas casas do vector , onde se encontram os valores "10/casa 1 - 20/ casa2 - 30/ casa 3..."
//        cout << *it << endl;  //iterator é um ponteiro.
//    }

// &1A


    //auto res=soma(10.3,5.2);

    //cout << res << endl;


    //auto num=10;
    //num="Davy"        inválido pois variáveis auto devem ser inicializadas /assim seu tipo será determinado e não convertido

    //auto num;
    //num=10         inválido pois variáveis auto devem ser inicializadas obrigatóriamente

    //certo
    //auto num = 10;

//==============professor apagou no curso=================================================

    //auto num=10;
    //auto nome="Bruno";
    //auto valor=10.5;

    //auto res=soma(10.3,5.2);

    //cout << res << endl;

//=====================================================================================

    return 0;
}
