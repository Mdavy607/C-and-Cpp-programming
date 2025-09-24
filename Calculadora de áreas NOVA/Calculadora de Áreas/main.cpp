#include <iostream>
#include <math.h>

using namespace std;

int main()
{
    float PP = 0,Pi = 3.1415,A = 0,B = 0,C = 0,L = 0,l = 0,D = 0,d = 0,BM = 0,b = 0,DI = 0,r = 0,h = 0,res = 0;
    int op=0,p=0,indep=0;
    string sop = "0";

    do{
        do{

        op = 0;

        cout << "============================================================" << endl;
        cout << "====================CALCULADORA DE AREAS====================" << endl;
        cout << "============================================================\n" << endl;

       cout << "============================================" << endl;
        cout << "= Digite o numero da formula desejada: =====" << endl;
        cout << "============================================" << endl;
        cout << "= QUADRADO ==== [1] ===== RETANGULO = [5] ==" << endl;
        cout << "= TRIANGULO ==== [2] ======= TRAPEZIO = [6] ==" << endl;
        cout << "= PARALELOGRAMO = [3] ========= CIRCULO = [7] ==" << endl;
        cout << "= HEXAGONO.REG === [4] ===== TRIANGULO.EQ = [8] ==" << endl;
        cout << "============================================================" << endl;
        cout << "============================================================" << endl;
        cout << "= > ";
        cin >> op;
        cout << "============================================================" << endl;

        if(op != 1 && op != 2 && op != 3 && op != 4 && op != 5 && op != 6 && op != 7 && op != 8){
            cout << "Comando nao encontrado!\n";
            p=0;
            system("pause");
            system("cls");
        }else{
            p=op;
        }

        }while(p==0);

        if(op == 1){
            cout << "\nCalculo da area do [Quadrado] escolhida!"<< endl;
            system("pause");
            system("cls");

            do{
                op=0;
                cout << "================" << endl;
                cout << "= ============ =" << endl;
                cout << "= ============ =" << endl;
                cout << "= ============ =" << endl;
                cout << "= ============ =" << endl;
                cout << "= ============ =" << endl;
                cout << "= ============ =" << endl;
                cout << "================\n" << endl;

                cout << "Digite o valor do Lado: ";
                cin >> L;

                res=pow(L,2);

                cout << "A area total do quadrado e: " << res << endl;

                cout << "\nDeseja calcular novamente? [S]-sim [N]-nao ";
                cin >> sop;

                if(sop == "S" || sop == "s"){
                    system("cls");
                    op=1;
                }else{
                    op=0;
                    system("cls");
                }


            }while(op == 1);
        }

        if(op == 2){
            cout << "\nCalculo da area do [Triangulo] escolhida!"<< endl;
            system("pause");
            system("cls");

            do{
                op=0;
            }while(op == 2);
        }

        if(op == 3){
            cout << "\nCalculo da area do [Paralelogramo] escolhida!"<< endl;
            system("pause");
            system("cls");

            do{
                op=0;
            }while(op == 3);
        }

        if(op == 4){
            cout << "\nCalculo da area do [Hexagono Regular] escolhida!"<< endl;
            system("pause");
            system("cls");

            do{
                op=0;
            }while(op == 4);
        }

        if(op == 5){
            cout << "\nCalculo da area do [Retangulo] escolhida!"<< endl;
            system("pause");
            system("cls");

            do{
                op=0;
            }while(op == 5);
        }

        if(op == 6){
            cout << "\nCalculo da area do [Trapezio] escolhida!"<< endl;
            system("pause");
            system("cls");

            do{
                op=0;
            }while(op == 6);
        }

        if(op == 7){
            cout << "\nCalculo da area do [Circulo] escolhida!"<< endl;
            system("pause");
            system("cls");

            do{
                op=0;
            }while(op == 7);
        }

        if(op == 8){
            cout << "\nCalculo da area do [Triangulo Equilatero] escolhida!"<< endl;
            system("pause");
            system("cls");

            do{
                op=0;
            }while(op == 8);
        }



    }while(indep == 0);
    return 0;
}
