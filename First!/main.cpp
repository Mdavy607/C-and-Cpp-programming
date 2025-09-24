#include <iostream>

using namespace std;

int main()
{
    float n1=0,n2=0,res=0;
    string op;

    cout << "Primeiro numero: ";
    cin >> n1;

    cout << "Segundo numero: ";
    cin >> n2;

    cout << "Operacao: ";
    cin >> op;

    if(op == "+"){
        res=n1+n2;
    }

    if(op == "-"){
        res=n1-n2;
    }

    if(op == "/"){
        res=n1/n2;
    }

    if(op == "*"){
        res=n1*n2;
    }

    cout << "Resultado: ";
    cout << res;

    return 0;
}
