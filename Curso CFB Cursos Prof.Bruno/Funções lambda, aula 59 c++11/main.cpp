#include <iostream>
#include <vector>

using namespace std;

int main()
{

/*
    int x1,x2,x3,x4;
    x1=10;
    x2=20;
    x3=30;
    x4=40;

     auto soma=[x1,x2,x3,x4 /*se usar o igual ele usa todas as variaveis[=]*]()->int{
                return x1+x2+x3+x4;
            };
*/

    //funções lambda não precisam de protótipo pois são anônimas e vinculadas a variáveis [](){};

    //auto maior=[](int n1,int n2)->int{

        // return (n1>n2) ? n1 : n2 ; //passando para o return

            /*
            if(n1>n2){
                return n1;
            }else{
                return n2;
            }                       IF TRADICIONAL
            */

        //cout << maior(7,9) << endl;

//Variaçoes de função ,caso queira comparar valores de forma dinâmica posso usar o vector pois com variáveis é obrigado preencher os parametros das mesmas

    //};



    auto soma=[=](vector<int>n)->int{
            auto s=0;
            //para retornar o maior percorreremos o vetor com o for
            for(int x:n){
                    s+=x;
            }
            return s;
    };


    cout << soma({1,2,3,4,5,6,7,8,900,0}) ;




    return 0;
}
