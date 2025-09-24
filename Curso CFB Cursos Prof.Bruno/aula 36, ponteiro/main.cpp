#include <iostream>

using namespace std;

int main()
{
   string veiculo="Carro";
   string *pv;

   pv=&veiculo; //pv recebe o endereço da variável veículo




   cout << pv << "\n" << &veiculo;

   *pv="Moto";//No endereço apontado por *pv adicione o valor moto

   cout <<"\n" << veiculo << "\n" << *pv;


    return 0;
}
