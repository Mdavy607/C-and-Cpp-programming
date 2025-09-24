#include <iostream>
#include <utility>
#include <vector>


using namespace std;

int main()
{
    //5
    const int tam=3;

    vector <pair<int,string>> prod;

    prod.push_back(make_pair(10,"mouse"));
    prod.push_back(make_pair(20,"teclado"));
    prod.push_back(make_pair(30,"monitor"));

    for(auto i:prod){
        cout << i.first << " - " << i.second << endl;
    }//passei o vector para o "i" e imprimi o "i" como vector

/*4
    pair <int,pair<string,double>> par[3];

    par[0]=make_pair(10,make_pair("mouse",10.45));
    par[1]=make_pair(20,make_pair("teclado",50.45));
    par[2]=make_pair(30,make_pair("Monitor",399.45));


    for(int i=0; i<tam;i++){
        cout << par[i].first << " - " << par[i].second.first << " - " << par[i].second.second << endl;
    }
/*1
    pair <int,string> par(12,"davy");

    par.first=100;
    par.second="DavidPlay607";

    cout << par.first << " - " << par.second << endl;
///////////////
2
     pair <int,string> par[3];

    par[0]=make_pair(10,"DavidPlay607");
    par[1]=make_pair(20,"DavidPlay607 esta de volta!");
    par[2]=make_pair(30,"DavidPlay607 viralizouu");


    for(int i=0; i<tam;i++){
        cout << par[i].first << " - " << par[i].second << endl;
    }
//////////////
3
    par[1].first=200;
    par[1].second="DavidPlay607 está de volta!";

    par[2].first=300;
    par[2].second="DavidPlay607 viralizouuuu";

    cout << par[0].first << " - " << par[0].second << endl;
    cout << par[1].first << " - " << par[1].second << endl;
    cout << par[2].first << " - " << par[2].second << endl;
*/



    return 0;
}
