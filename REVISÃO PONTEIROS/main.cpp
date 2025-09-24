#include <iostream>

using namespace std;

int main()
{
    string processador = "Celeron",Marca="Samsung";
    string *prc;

    prc=&processador;

    cout << "-STRING--";
    cout << processador << endl;
    cout << "-ENDEREÇO&--";
    cout << &processador << endl;
    cout << "-ENDEREÇO*--";
    cout << prc << endl;
    cout << "-PONTEIROAPONTADO--";
    cout << *prc << endl;
    cout << "-5--\n";

    *prc="Pentium";

    cout << "-STRING--";
    cout << processador << endl;
    cout << "-ENDEREÇO&--";
    cout << &processador << endl;
    cout << "-ENDEREÇO*--";
    cout << prc << endl;
    cout << "-PONTEIROAPONTADO--";
    cout << *prc << endl;
    cout << "-5--\n";

    prc=&Marca;

    cout << "-STRING--";
    cout << processador << endl;
    cout << "-ENDEREÇO&--";
    cout << &processador << endl;
    cout << "-ENDEREÇO*--";
    cout << prc << endl;
    cout << "-PONTEIROAPONTADO--";
    cout << *prc << endl;
    cout << "-5--\n";







    return 0;
}
