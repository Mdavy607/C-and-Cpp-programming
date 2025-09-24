#include <iostream>
#include <math.h>

using namespace std;

int main()
{
    float A=0,B=0,C=0,DELTA=0,X1=0,X2=0,RAIZD=0;

    cout << "Informe o valor de A: ";
    cin >> A;
    cout << "Informe o valor de B: ";
    cin >> B;
    cout << "Informe o valor de C: ";
    cin >> C;

    //DELTA//

    DELTA= (B*B)-4*A*C;
    RAIZD=sqrt(DELTA);

    if(DELTA<0){
        cout << "X1 e X2 nao existem pois o delta e negativo." << endl;
        cout << "Valor de DELTA: " << DELTA;
    }else{
        X1= (-B+RAIZD);
        X1=X1/(2*A);
        X2= (-B-RAIZD);
        X2=X2/(2*A);
    }

    cout << "O valor de X1 e: " << X1 << endl;
    cout << "O valor de X2 e: " << X2 << endl;










    return 0;
}
