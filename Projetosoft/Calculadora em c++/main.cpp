#include <iostream>
#include <math.h>
#include <stdlib.h>

using namespace std;

int main()
{

    string op, op2, op3 ;

    float n ,n2 ,n3 ,res = 0;

    system("color E3");
    cout << "      ===================================================\n";
    cout << "      ====================CALCULADORA====================\n";
    cout << "      ===================================================\n\n\n";


    cout << "==============================================================\n";
    cout << "==A calculadora aceita os seguintes operadores matematicos: ==\n";
    cout << "==============================================================\n";
    cout << "===== SOMA + , SUBTRACAO - , DIVISAO / , MULTIPLICACAO * =====\n";
    cout << "==============================================================\n";


    cout << "===== N: ";
    cin >> n;
    n2 = n;

    cout << "=====|+ , - , / , * , 0x| : ";
    cin >> op;

    cout << "===== N: ";
    cin >> n;


    if(op == "+"){
        res = n+n2;
    }
    if(op == "-" ){
            res = n - n2;
    }
    if(op == "*" ){
        res = n*n2;
    }
    if(op == "/" ){
        res = n/n2;
    }

    cout << "=====Resultado: ";
    cout << res;
    cout << "\n";



    if(op == "+" || op == "-" || op == "*" || op == "/" ){
        do{

            cout << "=====|+ , - , / , * , 0x| : ";
            cin >> op;

             if(op == "0x"){
                break;
            }

            cout << "=====N: ";
            cin >> n;


            if(op == "+"){
                res = res + n;
            }
            if(op == "-" ){
                res = res - n;
            }
            if(op == "*" ){
                res = res*n;
            }
            if(op == "/" ){
                res = res/n;
            }


            cout << "=====Resultado: ";
            cout << res;
            cout << "\n";


        }while(op == "+" || op == "-" || op == "*" || op == "/");
    }





    return 0;
}
