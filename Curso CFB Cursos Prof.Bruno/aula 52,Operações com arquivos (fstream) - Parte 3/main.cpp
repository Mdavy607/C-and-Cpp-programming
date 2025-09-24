#include <iostream>
#include <fstream>
#include <cstdlib>


using namespace std;

int main()
{
    fstream arquivo;
    char opc='s';
    string nome, linha;

    arquivo.open("cfbcursos.txt",ios::out|ios::app); //criei e indiquei o tipo de arquivo pelo "ios"

    while((opc=='s') or (opc=='S')){
        cout << "Digite um nome: ";
        cin >> nome;
        arquivo << nome << "\n";
        cout << "\nDigitar um novo nome?[S/N]";
        cin >> opc;
        system("CLS");
    }
    arquivo.close();

    //imprime resultado

    arquivo.open("cfbcursos.txt",ios::in);

    cout << "Nomes digitados" << endl;

    if(arquivo.is_open()){ //se está aberto faça
        while(getline(arquivo,linha)){ //pegue a linha e armazene em linha
            cout << linha << endl;
        }
    }else{
        cout << "Não foi possivel abrir o arquivo" << endl;
    }
    arquivo.close();


    return 0;
}
