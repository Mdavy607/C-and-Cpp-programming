#ifndef CLASSES_H_INCLUDED
#define CLASSES_H_INCLUDED


class veiculo{
public:
    int vel;
    int blind;
    int rodas;
    void settipo(int tp);
    void setvelMax(int vm);
    void setarma(bool ar);
    void imp();
private:
    int tipo; //1 moto 2 carro 3 caminhao 4 tanque
    int velMax;
    bool arma;
};

void veiculo::imp(){
    std::cout << "Tipo veiculo: " << tipo << std::endl;
    std::cout << "Vel max: " << velMax << std::endl;
    std::cout << "Rodas: " << rodas << std::endl;
    std::cout << "Blindagem: " << blind << std::endl;
    std::cout << "Armamento: " << arma << std::endl;
    std::cout << "_________________________________________" << std::endl;
}




void veiculo::settipo(int tp){
    tipo=tp;
}
void veiculo::setvelMax(int vm){
    velMax=vm;
}
void veiculo::setarma(bool ar){
    arma=ar;
}


class moto:public veiculo{
public:
    moto();

};

moto::moto(){
    vel=0;
    blind=0;
    rodas=2;
    settipo(1);
    setvelMax(120);
    setarma(false);
}
class carro:public veiculo{
public:
    carro();
};

carro::carro(){
    vel=0;
    blind=0;
    rodas=4;
    settipo(2);
    setvelMax(180);
    setarma(false);
}

class tanque:public veiculo{
public:
    tanque();
};

tanque::tanque(){
    vel=0;
    blind=1;
    rodas=8;
    settipo(4);
    setvelMax(200);
    setarma(true);
}




#endif // CLASSES_H_INCLUDED
