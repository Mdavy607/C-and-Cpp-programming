#include <iostream>
#include <stdlib.h>
#include <fstream>
#include <cstdlib>
#include <string>

using namespace std;

int main()
{

    int  ex ,o =0;
    fstream arquivoLOG, arquivoEX;
    string nome, exe, ex2, exec, user;

    //tela de boot

    system("color 0A");
    cout << " \n";
    cout << "               =====================================\n";
    cout << "               =========Iniciar o Sistema?==========\n";
    cout << "               =====================================";
    cout << "\n\n                       [S] ou [N]\n\n";
    cin >> exe;

    //TÁ COM BUG NO LOGIN

    if(exe != "s"&& exe != "n"){
        cout << "Digite um comando valido.\n\n";
        system("pause");
        system("cls");

        cout << "\n=======================[s] ou [n]=========================\n\n";
        cin >> exe;
    }



    if(o == 3){
            cout << "\n\n-----Reinicie o sistema caso queira acessa-lo.\n\n";
            o++;
            return 0;
    }




    //tela boot end

    //logo Davysoft

    if (exe == "s"|| exe== "S" )
        {
            system("cls");

			cout << "\t =============================================================\n";
			cout << "\t==        ==================     ==============================\n";
			cout << "\t== ======= ================ ===================================\n";
			cout << "\t== = === == =============== ===================================\n";
			cout << "\t== = ==== == ============== ===================================\n";
			cout << "\t== = ==== == ===============     ====  ==    ==     ===========\n";
			cout << "\t== = === == == == === = = ======= == == = ======= =============\n";
			cout << "\t== ======= ==   == = === ======== == == =   ===== =============\n";
			cout << "\t==        === = === ==== ===     ====  == ======= =============\n";
			cout << "\t =============================================================\n\n";

            cout << "\n\n-[Versao 3.0 @DavySoft enterprise]\n\n" ;

    //fimlogo

    //abre e verifica a condição de execução do sistema 1-primeiro login, 2-login normal

            arquivoEX.open("EX.txt",ios::in);
            if(arquivoEX.is_open()){
                getline(arquivoEX, ex2);
            }
            arquivoEX.close();

    //fimverific

    //caso primeiro login nome de usuario ,salva em Log-user.txt

            if(ex2 == "1"){

                arquivoLOG.open("Log-user",ios::out);
                cout << "Digite um nome de USUÁRIO: ";
                cin >> nome;
                system("cls");
                arquivoLOG << nome << "\n";
                arquivoLOG.close();


                arquivoLOG.open("Log-user",ios::in);

                cout  << "\n\nOla " ;

                    if(arquivoLOG.is_open())
                    getline(arquivoLOG, user);

                    cout << user << ", seja bem vindo(a) :-) \n\n";
                    arquivoEX.open("EX.txt",ios::out);
                    arquivoEX << "2";
                    arquivoEX.close();
                    arquivoLOG.close();

    //fimlog
            }
        }


     //fimreg


    //encaminha para ||||parte de execução principal|||| -> não vai para o arquivo EX.txt (arquivo responsável pela condição principal de execução)
    if(ex2 == "1"){
    ex2 = "3";
    }
    //fim encaminha


    //inicia login automático normal ,saudações e encaminha para parte de execução principal

    if(ex2 == "2"){
    system("pause");
    system("cls");

    cout << "\n\nOla " ;

    arquivoLOG.open("Log-user",ios::in);
     if(arquivoLOG.is_open())
     getline(arquivoLOG, user);


    cout << user << ", seja bem vindo(a) novamente :-) \n\n";
    //encaminhando

    ex2 = "3";

    arquivoLOG.close();
    }

    //fim autolog


    //Inicio principal (CUIDADO AO EDITAR POIS PODE CAUSAR ERROS FATAIS)

    if(ex2 == "3"){
    do{

        system("color 0A");



        o = 0;

        cout << "=================================================== \n" ;
        cout << "=== P ==== A P P S ======== Usuario: ";

        cout << user;

        cout << " ==";

        cout << "\n=== R ============================================= \n" ;
        cout << "=== I ==                                                                                              \n" ;
        cout << "=== C ==  ========================================= \n" ;
        cout << "=== I ==  ====| #Calculadora - calc |============== \n" ;
        cout << "=== P ==  ====| #Desligar - desl |================= \n" ;
        cout << "=== A ==  ========================================= \n" ;
        cout << "=== L ==  ========================================= \n" ;
        cout << "===   ==  ========================================= \n" ;
        cout << "=== M ==  ========================================= \n" ;
        cout << "=== E ==  ========================================= \n" ;
        cout << "=== N ==  ========================================= \n" ;
        cout << "=== U ==  ========================================= \n" ;
        cout << "========  ========================================= \n" ;
        cout << "========  ========================================= \n" ;
        cout << "========  ========================================= \n" ;
        cout << "========  ========================================= \n" ;
        cout << "========  ========================================= \n\n" ;
        cout << ">>>>>>> ";
        exec = "sist";
        cin >> exec;


    if(exec == "calc"){
        system("cls");
        do{

            //BLOCO 0

            string op;

            float n,n2,res = 0;
            int ox = 1;

            system("color 0A");
            cout << "      ===================================================\n";
            cout << "      ====================CALCULADORA====================\n";
            cout << "      ===================================================\n\n\n";


            cout << "==============================================================\n";
            cout << "==A calculadora aceita os seguintes operadores matematicos: ==\n";
            cout << "==============================================================\n";
            cout << "===== SOMA + , SUBTRACAO - , DIVISAO / , MULTIPLICACAO * =====\n";
            cout << "===== SAIR sair ==============================================\n";
            cout << "==============================================================\n";


            cout << "===== N: ";
            cin >> n;

        do{
                //BLOCO 01

            if(ox == 1 && exec == "calc"){

                    cout << "===== | + , - , / , * |: ";
                    cin >> op;

                    if(op == "sair" ){
                        exec = "sair";
                        break;
                    }

                    cout << "===== N: ";
                    cin >> n2;


                    if(op == "+" ){
                        res = n+n2;
                    }
                    if(op == "-" ){
                            res = n - n2;
                    }
                    if(op == "*" ){
                            res = n * n2;
                    }
                    if(op == "/" ){
                        res = n/n2;
                    }
                    ox = 0;
            }else{

                //BLOCO 02

                cout << "\n===== | + , - , / , * |: ";
                cin >> op;

                if(op == "sair" ){
                    exec = "sair";
                    break;
                }

                cout << "===== N: ";
                cin >> n2;
                cout << "\n";

                if(op == "+"){
                    res = res + n2;
                }
                if(op == "-" ){
                    res = res - n2;
                }
                if(op == "*" ){
                    res = res*n2;
                }
                if(op == "/" ){
                    res = res/n2;
                }

            }

            cout << "===== Resultado: ";
            cout << res;

        }while(op == "+" || op == "-" || op == "*" || op == "/");

        if( exec == "sair"){
            cout << "Deseja sair do programa?";
            cin >> exec;
            if(exec == "1"){
                exec = "sist";
                system("cls");
                system("color 0A");
                break;
            }
            if(exec == "2"){
                exec = "calc";
                system("cls");
            }
        }



        }while(exec == "calc"); //CONTINUA A EXECUÇÃO
    }

    if(exec == "devtest"){
        do{

        string pixel[30];







        }while(exec == "devtest");
    }





//FUNÇÕES BÁSICAS DO SISTEMA

    if(exec == "Desl" ||exec =="desl" ){
      system("CLS");

            cout << "Obrigado por usar um software: \n";
            cout << "\t =============================================================\n";
			cout << "\t==        ==================     ==============================\n";
			cout << "\t== ======= ================ ===================================\n";
			cout << "\t== = === == =============== ===================================\n";
			cout << "\t== = ==== == ============== ===================================\n";
			cout << "\t== = ==== == ===============     ====  ==    ==     ===========\n";
			cout << "\t== = === == == == === = = ======= == == = ======= =============\n";
			cout << "\t== ======= ==   == = === ======== == == =   ===== =============\n";
			cout << "\t==        === = === ==== ===     ====  == ======= =============\n";
			cout << "\t =============================================================\n\n";

            cout << "\n\n-[Versao 3.0 @DavySoft enterprise]\n\n" ;

             cout << "Desligando o sistema...\n";
            cout << "User logout: '" << user << "' \n";
            cout << "Sucess... \n";

      return 0;
    }
    if(exec != "sist"){
        cout << "\nComando nao encontrado.\n\n";
        system("pause");
        system("cls");
    }
    }while(exec == "sist" || exec != "calc" || exec != "devtest");
    }

    return 0;
}
