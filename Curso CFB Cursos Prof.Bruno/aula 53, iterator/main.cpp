#include <iostream>
#include <vector>




using namespace std;

int main()
{

    vector<string>produtos={"mouse","teclado","monitor","gabinete","cx.som"};
    vector<string>::iterator it;

    it=produtos.begin();

    //advance
    //next
    //prev

    //advance(it,1);

    for(it=produtos.begin();it!=produtos.end();it++){
        cout << *it << endl;
    }



    //cout  << *prev(it,1) << endl; // ""it=produtos.end();""
    //cout  << *next(it,1) << endl; // ""it=produtos.begin();""












    return 0;
}
