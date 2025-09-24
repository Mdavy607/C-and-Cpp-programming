#include <iostream>

using namespace std;

int main()
{

    int *p;
    int vetor[10];


    for(int i;i<10;i++){
        p=&vetor[i];
        cout << p << endl;
    }




    return 0;
}
