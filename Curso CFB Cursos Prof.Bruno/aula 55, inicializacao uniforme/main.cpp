#include <iostream>
#include <vector>
#include <map>


using namespace std;

struct pessoa{

    string nome;
    int idade;

};

class veiculo{

public:
    int tipo;
    string nome;
};






int main()
{
    int vetor[]{1,2,3,4,5,6,7,8,9};
    int num {10};
    string nome{"DavidPlay"};
    vector<int>valores{1,2,3,4,5,6};
    map<string, string>capitais{{"MG","Belo Horizinte"}};

    pessoa p1{"Batata",70};
    pessoa p2{"nOME",100};

    veiculo v1{1,"markin"};

    for(vector<int>::iterator it=valores.begin();it != valores.end();it++){

        cout << *it << endl;

    }

    for(map<string,string>::iterator it=capitais.begin();it != capitais.end();it++){

        cout << it->first << " - " << it->second << endl;

    }

    cout << num << "  " << nome << endl;

    cout << p1.nome << " - " << p1.idade << endl;

    cout << v1.nome << " - " << v1.tipo << endl;

    cout<< vetor[3] << endl;

    return 0;
}
