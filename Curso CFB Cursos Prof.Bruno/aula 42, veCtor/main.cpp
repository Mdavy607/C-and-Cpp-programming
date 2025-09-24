#include <iostream>
#include <vector>


using namespace std;

int main()
{
    vector<int> num1;
    vector<int> num2;
    int tam1,tam2,i;

    num1.push_back(1);
    num1.push_back(2);
    num1.push_back(3);
    num1.push_back(4);

    num2.push_back(5);
    num2.push_back(6);
    num2.push_back(7);
    num2.push_back(8);

    num1.insert(num1.begin()+1,888);
    num1.erase(num1.end()-1);


    //num1.swap(num2);
    //num[3]=3;

    tam1=num1.size();
    tam2=num2.size();


    cout << "Início do vetor num1: " << num1.front() << endl;
    cout << "final do vetor num1: " << num1.back() << endl;
    cout << "Valor do meio: "<< num1.at(tam1/2);



    cout << "Tamanho do vector: " << tam1 << endl;

    for(i=0;i<tam1;i++){
        cout << num1[i] << "\n";
    }

    cout << endl;

    for(i=0;i<tam1;i++){
        cout << num2[i] << "\n";
    }

    while(!num1.empty()){
        num1.pop_back();
        cout <<" Num1: " << num1.size();
    }

    num2.clear();

    cout << "\nNum2: " << num2.size();

    return 0;
}

// NOTA: NAO PODE ADICIONAR O VALOR A UMA POSIÇÃO NAO DECLARADA
