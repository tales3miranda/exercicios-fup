#include <iostream>
using namespace std;

int main (){
		
	int n1;
	//cout <<"numero 1:";
	cin >>n1;
	
	int n2;
	//cout <<"numero 2:";
	cin >>n2;

	char op;
	cin >>op;


	switch (op){ 
	case '+': cout << n1+n2;
	break;
	case '/' : if (n2 == 0) {cout << "invalida";}
	else {cout << n1/n2;
	}
	break;
	case '-' : cout << n1-n2;
	break;
	case '*' : cout << n1*n2;
	break; 
	default: cout << "invalida";
	break;}}
	
	
	
	 
	


	
	
   
	
	

