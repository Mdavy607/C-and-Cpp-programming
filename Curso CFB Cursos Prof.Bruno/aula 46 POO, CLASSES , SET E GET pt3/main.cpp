#include <iostream>
#include "classes.h"



using namespace std;

int main()
{
    veiculo *v1=new veiculo(1);
    veiculo *v2=new veiculo(2);
    veiculo *v3=new veiculo(3);

    v1->setligado(0);
    v2->setligado(1);
    v3->setligado(0);


    cout << v1->getvelMax() << endl;
    cout << v2->getvelMax() << endl;
    cout << v3->getvelMax() << endl;

    if(v1->getligado()){
        cout << "Veiculo 1 esta ligado." << endl;
    }else{
        cout << "Veiculo 1 esta desligado." << endl;
    }
    if(v2->getligado()){
        cout << "Veiculo 2 esta ligado." << endl;
    }else{
        cout << "Veiculo 2 esta desligado." << endl;
    }
    if(v3->getligado()){
        cout << "Veiculo 3 esta ligado." << endl;
    }else{
        cout << "Veiculo 3 esta desligado." << endl;
    }





    return 0;
}
