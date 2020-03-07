#include <iostream>
using namespace std;
int main (){
	cout.precision(1);
	cout <<fixed;
	float p1,p2,p3,pt,a;
	//cout << "nota prova 1:";
	cin >>p1;
    //cout << "nota prova 2:";
	cin >>p2;
    //cout << "nota prova 3:";
	cin >>p3;
	//cout << "nota trabalho:";
	cin >>pt;
	
	if (p1 >= p2 and p2 >= p3) { a = (p1+p2+pt) /3;
	}//p1 maior que todos, p3 descartado.
    else if (p1 >= p2 and p3 >= p2) {a = (p1+p3+pt) /3;
	}//p1 maior que todos, p2 descartado 
	else if (p3 >= p2 and p2 >= p1) {a = (p2+p3+pt) /3;
	}//p3 maior que todos,p1 descartado
	else if (p2 >= p1 and p1 >= p3) {a = (p2+p1+pt) /3;
	}//p2 maior que todos, p3 descartado
	 
			
	if (a >= 7) {
	cout << "Aprovado com " and cout << a; 
	}
	else if (a <7) cout <<"Final com " and cout << a;
	}
	
	
	
	
	
	
	
	
	
	

