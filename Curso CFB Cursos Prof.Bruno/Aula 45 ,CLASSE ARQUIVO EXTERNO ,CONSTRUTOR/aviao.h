#ifndef AVIAO_H_INCLUDED
#define AVIAO_H_INCLUDED

class aviao{

public:
    int vel=0;
    int velMax;
    std::string tipo;
    aviao(int tp);
    void imprimir();
private:


};

aviao::aviao(int tp){
    if(tp==1){
        velMax=800;
        tipo="Jato";
    }else if(tp==2){
        velMax=350;
        tipo="Monomotor";
    }else if(tp==3){
        velMax=180;
        tipo="Planador";
    }
}

void aviao::imprimir(){

    std::cout << "Tipo: " << tipo << std::endl;
    std::cout << "Veloc max: " << velMax << std::endl;
    std::cout << "Veloc atual: " << vel << std::endl;
    std::cout << "-----------------------------------" << std::endl;

}





#endif // AVIAO_H_INCLUDED
