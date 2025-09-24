#include <iostream>
#include<math.h>

using namespace std;

int main()
{
    float a,b,c,Delta, X1, X2;
    cout<<"digite o numero de a : ";
    cin>>a;
    cout<<"digite o numero de b : ";
    cin>>b;
    cout<<"digite o numero de c : ";
    cin>>c;

    Delta=(b*b)-4*a*c;
    Delta= sqrt(Delta)

    X1=-b-Delta/2*a;
    X2=-b+Delta/2*a;
    cout<<"o resultado da operacao";
    cout<<"\no resultado da operacao do X1 é"<<X1;

    cout<<"\no resultado da operacao do X2 é"<<X2;








    return 0;
}
