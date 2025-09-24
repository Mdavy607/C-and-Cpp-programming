#include <iostream>

using namespace std;

int main(){
	
	static bool x=false;
	float n1=0,n2=0,res=0;
	string op;
	
	cout << "N: ";
	cin >> n1;
	
	cout << "N: ";
	cin >> n2;
	
	cout << "Operação desejada [ + , - , * , / ] >>";
	cin >> op;
	
	if(op == "+"){
		res=n1+n2; 
	}
	if(op == "-"){
		res=n1-n2; 
	}
	if(op == "*"){
		res=n1*n2; 
	}
	if(op == "/"){
		res=n1/n2; 
	}
	
	cout << "Res: " << res << endl;
	
	x = true;
	do{
		
		cout << "BLOCO	2";
		
		cout << "Operação desejada [ + , - , * , / ] >>";
		cin >> op;
		
		cout << "N: ";
		cin >> n2;
		
		if(op == "+"){
			res=res+n2; 
		}
		if(op == "-"){
			res=res-n2; 
		}
		if(op == "*"){
			res=res*n2; 
		}
		if(op == "/"){
			res=res/n2; 
		}
		
		cout << "Res: " << res << endl;
		
	
	}while(x = true);
	
	
	
	
	
	
	
	return 0;
	}