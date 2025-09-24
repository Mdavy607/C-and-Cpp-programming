#include <iostream>
#include <vector>
#include <stdexcept>

using namespace std;


double divide(double n10, double n20){
    if(n20==0){
        throw "Erro de divisão por ZERO";
    }
    if(n10 >= 10){
        throw "N1 deve ser menor que 10";
    }
    return n10/n20;
}


int main()
{
    double n1,n2;

    cin >> n1 >> n2;

    //vector<int>num(5);// 0 1 2 3 4



    try{
       // num.at(4)=10;
       // cout << num[4] << endl;

       cout << divide(n1,n2);

    }catch(const char* x){

        cout << "ERRO: " << x << endl;


    }









    return 0;
}
