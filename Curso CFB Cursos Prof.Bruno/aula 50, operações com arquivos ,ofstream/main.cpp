#include <iostream>
#include <fstream>


using namespace std;

int main()
{
    //offstream, ifstream, fstream

    ofstream arquivo;

    arquivo.open("cfbcursos.txt"); //ios::app sem isso o texto é escrito no lugar do outro.

    arquivo << "texto4";
    arquivo << "texto5";
    arquivo << "texto6";
    arquivo << "texto7";
    arquivo << "texto8";

    //quando os textos são inseridos na mesma "sessão" eles não são escritos no lugar do outro.

    arquivo.close();







    return 0;
}
