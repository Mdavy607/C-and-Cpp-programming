#include <iostream>
#include <stdlib.h>

using namespace std;

int main()
{

    int c=0;

    system("dir");
    //system("cls");

    while(c < 10){
        c++;
        system("color 0A");
        system("color 1B");
        system("color 2C");
        system("color 3D");
        system("color 4E");
    }

    system("Pause");

    return 0;
}
