#include <iostream>
#include "classes.h"

using namespace std;

int main()
{

    base1 *obj1 = new base1();
    base2 *obj2 = new base2();
    cfb *obj3 = new cfb();

    obj1->impbase1();
    obj2->impbase2();

    obj3->impbase1();
    obj3->impbase2();



    return 0;
}
