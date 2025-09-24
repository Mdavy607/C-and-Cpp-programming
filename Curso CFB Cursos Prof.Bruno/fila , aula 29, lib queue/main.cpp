#include <iostream>
#include <queue>

using namespace std;



int main()
{


   queue <string> cartas;


    cartas.push("Rei de Copas");
    cartas.push("Rei de Espadas");
    cartas.push("Rei de Ouros");
    cartas.push("Rei de Paus");


    cout << "Tamanho da fila: " << cartas.size() << "\n";
    cout << "Primeira carta da fila: " << cartas.front() << "\n";
    cout << "Ultima carta da fila: " << cartas.back() << "\n";

    while(!cartas.empty()){
        cout << "Primeira Carta: " << cartas.front() << "\n";
        cartas.pop();
    }

    push(); adiciona á fila
    pop(); retira da fila
    front(); qual elemento está na frente
    size(); tamanho da fila
    empty(); verdadeiro ou falso se a fila tiver cheia/vasia
    back(); elemento que esta no final da fila

    return 0;
}
