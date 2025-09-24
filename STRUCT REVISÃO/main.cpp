#include <iostream>

using namespace std;


struct proc{

    string marca;
    float clock;
    float clockmx;
    int arq;
    bool oc;

    //Métodos
    void insere(string mrc, float clck,float mx, int arch){
        marca=mrc;
        clock=clck;
        arq=arch;
        clockmx=mx;
    }
    void show(){  //DENTRO DA STRUCT NÃO PRECISA DE CHAMAR A MESMA
        cout << marca << endl;
        cout << clock << endl;
        cout << arq << endl;
        cout << oc << endl;
        cout << "\n====\n";
    }
    void setclock(float cl){
        clock=cl;
        if(cl > clockmx){
            oc=true;
        }else{
            oc=false;
        }
        if(cl < 0){
            clock=0;
        }
    }


};



int main()
{
    proc *exynos=new proc[5];
    proc Pentium,Pentium2;

    proc i3,i5,i7,i9,Xeon;

    exynos[0]=i3;
    exynos[1]=i5;
    exynos[2]=i7;
    exynos[3]=i9;
    exynos[4]=Xeon;

    exynos[0].insere("Samsung",1.1,2.2,86);
    exynos[1].insere("Intel3",1.2,2.4,128);
    exynos[2].insere("Nvidea",1.3,2.6,256);
    exynos[3].insere("DMicro",1.4,2.8,512);
    exynos[4].insere("amd",5.6,10.1,1024);




    Pentium2.marca="Intel2";
    Pentium2.clock=6.40;
    Pentium2.arq=256;

    cout << "<<<<<<<<<" << endl;

    cout << Pentium2.marca << endl;
    cout << Pentium2.clock << endl;
    cout << Pentium2.arq << endl;

    cout << "=========================\n";
    Pentium.insere("Intel",2.40,3.40,64);
    Pentium.show();

    cout << "=========================\n";
    Pentium.setclock(6.40);
    Pentium.show();

    cout << "=========================\n";
    Pentium.setclock(-4.9);
    Pentium.show();

    cout << "=========================\n";
    cout << "=========================\n";

    for(int i=0; i<5; i++){
        exynos[i].show();
    }
    exynos[0].setclock(7);
    exynos[0].show();

    return 0;
}
