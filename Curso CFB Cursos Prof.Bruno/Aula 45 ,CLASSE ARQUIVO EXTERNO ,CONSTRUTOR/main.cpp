#include <iostream>
#include "aviao.h"

using namespace std;

int main() {

    aviao *av1=new aviao(3);
    aviao *av2=new aviao(2);
    aviao *av3=new aviao(1);

    av1->imprimir();
    av2->imprimir();
    av3->imprimir();



    return 0;
}
