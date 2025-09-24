#include <iostream>
#include <fstream>
#include <cstdlib>
#include <vector>
#include <time.h>

using namespace std;

int main()
{
    float cod=0;
    srand(time(0));
    cod=rand()%10000;
    cod=cod/607;
    cout << cod << "\n\n";


     fstream lock, log;
     string slog="0x";
     string armsg[3];


      log.open("ex.srt");
            if(log.is_open()){
                getline(log, slog);
                log.close();

                cout << "Arquivo detectado\n";

            }else{

                cout << "Criando arquivo - log\n";

                  log.open("ex.srt",ios::out);
                  log << "L1" << "\n";
                  log << cod << "\n";

                  cout << "log em estado L1\n";

                  log.close();
            }

    if(slog != "L1"){ //PRIMEIRO LOGIN E SENHA //////////////////////

            cout << "Primeiro login\n";

     lock.open("lock.dsa",ios::out);  //Limpa ou cria o arquivo e escreve o codigo
     lock << cod << "\n";
     lock.close();

     cout << "Senha-(Serao gravados apenas os 8 primeiros caracteres e espaços): ";
     char senha[9];
     fgets(senha,9,stdin);

     lock.open("lock.dsa",ios::out|ios::app);
        lock << senha << "\n";
        cout << "senha gravada em lock\n";
        lock.close();

     log.open("ex.srt",ios::out);
        log << "L1" << "\n";
        log << cod;
        cout << "codigo gravado em log\n";
        log.close();

    }

    if(slog == "L1"){

    lock.open("lock.dsa",ios::in);

        cout << "Coletando tokens\n";

        if(lock.is_open()){ //se está aberto faça
        getline(lock,armsg[0]);
        getline(lock,armsg[1]);
        }
        lock.close();


    log.open("ex.srt",ios::in);
        if(log.is_open()){ //se está aberto faça
        getline(log,armsg[2]);
        getline(log,armsg[3]);
        }
        log.close();

        cout << "Coleta de tokens finalizada\n\n";


         cout << armsg[0] << endl;
         cout << armsg[1] << endl;
         cout << armsg[2] << endl;
         cout << armsg[3] << endl;
        // LEMBRE SE DA CRIPTOGRAFIA
        }


    cout << "Fim de execucao";
    return 0;
}
