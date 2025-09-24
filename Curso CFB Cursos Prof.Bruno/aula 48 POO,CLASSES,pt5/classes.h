#ifndef CLASSES_H_INCLUDED
#define CLASSES_H_INCLUDED

class base1{

public:
    void impbase1();

};

void base1::impbase1(){
    std::cout << "Imp classe base1" << std::endl;
}

class base2{

public:
    void impbase2();

};

void base2::impbase2(){
    std::cout << "Imp classe base1" << std::endl;
}

class cfb:public base1, public base2{


};


#endif // CLASSES_H_INCLUDED
