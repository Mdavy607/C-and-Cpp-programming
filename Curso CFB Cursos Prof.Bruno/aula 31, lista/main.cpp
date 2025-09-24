#include <iostream>
#include <list>

using namespace std;

int main(){

    list<int> aula;  //aula(50) = numero de elementos ,aula(5,50) = 5 posições com valor 50 , aula, canal , teste = criando linhas do mesmo tipo
    int tam;
    list<int>::iterator it;


    //tam=10;
    //for(int i=0; i<tam; i++){
    //    aula.push_front(i); //add elemento na frente da lista
    //}


    aula.push_front(9);
    aula.push_front(0);
    aula.push_front(5);
    aula.push_front(3);
    aula.push_front(7);
    aula.push_front(2);
    aula.push_front(8);
    aula.push_front(1);
    aula.push_front(4);
    aula.push_front(6);



    cout << "Tamanho da lista: " << aula.size() << "\n\n";

    aula.sort();
    aula.reverse();


    tam=aula.size();
    for(int i=0; i<tam; i++){
        cout << aula.front() << "\n" ;//imprime elemento da frente
        aula.pop_front(); //retira elemento da lista
    }



    return 0;
}
