#include <iostream>

using namespace std;

int main()
{
    float n1=0, n2=0, resposta=0;
    string OP;

    cout <<"numero 1" << endl;
    cin >>n1 ;

    cout << "numero 2" << endl;
    cin >> n2  ;

     cout <<"qual sua operação desejada" << endl;
     cin >> OP;

     if(OP  == "+"){
        resposta = n1+n2;
     }
     if(OP == "-"){
        resposta = n1-n2;

     }


      if(OP  == "*"){
        resposta = n1*n2;
     cout << "resposta";
      }

     if(OP  == "/"){
        resposta = n1/n2;
     }





      cout << resposta;



    return 0;
}
