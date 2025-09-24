
#include <iostream>
#include <fstream>


using namespace std;

int main()
{
    //offstream, ifstream, fstream

    ofstream arquivoS;

    arquivoS.open("cfbcursos.txt"); //ios::app sem isso o texto é escrito no lugar do outro.

    arquivoS << "texto4";
    arquivoS << "texto5";
    arquivoS << "texto6";
    arquivoS << "texto7";
    arquivoS << "texto8";

    //quando os textos são inseridos na mesma "sessão" eles não são escritos no lugar do outro.

    arquivoS.close();

    ifstream arquivoE;
    string linha;
    arquivoE.open("cfbcursos.txt");
    if(arquivoE.is_open()){
        while(getline(arquivoE,linha)){
            cout  << linha << endl;
        }
        arquivoE.close();
    }else{
        cout << "Nao foi possivel abrir o arquivo" << endl;
    }



    return 0;
}
