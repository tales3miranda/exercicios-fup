#include <iostream>
using namespace std;

int main () {
	
	int a,b,c;
	cout << "escolha 0 ou 1:";
	cin >>a;
	cout << "escolha 0 ou 1:";
	cin >>b;
	cout << "escolha 0 ou 1:";
	cin >>c;
	
	if (a == b and b == c) {cout << "empate";
	}
	if (a!=b and a==c){ cout << "jog2";}
	if (b==c and c!=a) {cout << "jog1";
	}
	if (a==b and c!=a ){cout << "jog3";}
	
}
