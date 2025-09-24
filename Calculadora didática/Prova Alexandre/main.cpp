#include <iostream>

using namespace std;

int main()
{
    float R[5]{0,0,0,0,0},RQ=0,RES=0;
    int i=0, cond=0;

    do{
    system("Cls");

    cout << "====Seja Bem vindo a calculadora de resistencias em paralelo====\n\n" << endl;

    cout << "Quantos Rs voce deseja calcular(max-5)? - ";
    cin >> RQ;

    if(RQ>5){
        cout << "\n\nSomente permitido valores menores que 5.";
        cout << "\nCaso o valor seja maior o programa sera fechado!\n\n";
        cout << "Quantos Rs voce deseja calcular(max-5)? - ";
        cin >> RQ;
         if(RQ>5){
            cout << "\n\n===================EU AVISEI.===================";
            return 0;
         }
    }



    do{
    cout << "Digite o valor de R"<< i+1 ;
    cout << ": "<< endl;
    cin >> R[i];
    i++;
    }while(i < RQ);
    i=0;
    do{
        if(R[i] != 0){
                R[i]=1/R[i];
        }
    i++;
    }while(i<RQ);
    i=0;
    RES=1/(R[0]+R[1]+R[2]+R[3]+R[4]);

    cout << "O resultado de Req sao: ";
    cout << RES;
    cout << "-Ohrms";
    cout << "\n===================FIM-DO-CALCULO===================";
    cond=0;
    cout << "\n\nDeseja realizar mais calculos? [1]-Sim [2]-Nao\n";
    cout << "Op: ";
    cin >> cond;
    }while(cond == 1);

    System("Cls");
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
			cout << "=-Ver1.0-===============================================(2022)==";












    return 0;
}
