#include <iostream>
#include <list>

using namespace std;

int main(){

    //list<int> aula;  //aula(50) = numero de elementos ,aula(5,50) = 5 posições com valor 50 , aula, canal , teste = criando linhas do mesmo tipo
    int tam;
    list<int>::iterator it;
    list<int> aula, teste;

    teste.push_front(9);
    teste.push_front(9);
    teste.push_front(9);
    teste.push_front(9);




    tam=10;
    for(int i=0; i<tam; i++){
        aula.push_front(i); //add elemento na frente da lista
    }

    //aula.clear();

    aula.merge(teste);


    cout << "Tamanho da lista: " << aula.size() << "\n\n";


    it=aula.begin();
    advance(it, 3);
    aula.insert(it, 0);
    aula.erase(--it);


    tam=aula.size();
    for(int i=0; i<tam; i++){
        cout << aula.front() << "\n" ;//imprime elemento da frente
        aula.pop_front(); //retira elemento da lista
    }








    return 0;
}
