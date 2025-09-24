#ifndef CLASSES_H_INCLUDED
#define CLASSES_H_INCLUDED

class veiculo{

public:

    int vel;
    int tipo;
    veiculo(int tp);
    int getvelMax();
    bool getligado();
    void setligado(int l);
private:
    void setvelMax(int vm);
    std::string nome;
    int velMax;
    bool ligado;

};

bool veiculo::getligado(){

    return ligado;
}
void veiculo::setligado(int l){
    if(l==1){
        ligado=true;
    }else if(l==0){
        ligado=false;
    }
}

int veiculo::getvelMax(){
    return velMax;
}
void veiculo::setvelMax(int vm){
    velMax=vm;
}

veiculo::veiculo(int tp){

    tipo=tp;

    if(tipo==1){
        nome="carro";
        setvelMax(200);
    }else if(tipo==2){
        nome="aviao";
        setvelMax(800);
    }else if(tipo==3){
        nome="navio";
        setvelMax(120);
    }
    setligado(0);
}







#endif // CLASSES_H_INCLUDED
