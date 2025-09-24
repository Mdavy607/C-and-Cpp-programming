#include <iostream>
#include <stack>

using namespace std;

int main()
{

    stack <string> cartas;

    if(cartas.empty()){
        cout << "Pilha vazia\n\n";
    }else{
        cout << "Pilha com cartas\n\n";
    }

    cartas.push("Rei de Copas");
    cartas.push("Rei de Espadas");
    cartas.push("Rei de Ouros");
    cartas.push("Rei de Paus");


    if(cartas.empty()){
        cout << "Pilha vazia\n\n";
    }else{
        cout << "Pilha com cartas\n\n";
    }

    //while(!cartas.empty()){
    //    cartas.pop();2
    //}


    cout << "Tamanho da pilha: " << cartas.size() << "\n";


    cout << "Carta do topo: " << cartas.top() << "\n";


    cartas.pop();

    cout << "Tamanho da pilha: " << cartas.size() << "\n";


    push(); adiciona á pilha
    pop(); retira da pilha
    top(); qual elemento está no top
    size(); tamanho da pilha
    empty(); verdadeiro ou falso se a pilha tiver cheia/vasia



    return 0;
}
