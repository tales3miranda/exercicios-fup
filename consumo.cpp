#include <iostream>
using namespace std;

int main(){

cout.precision(6);   
cout << fixed;
	
	float x;
	
	cout << "digite o preço do pacote com 24 rolos: ";
	cin >> x;
	
	float ph24 = x / 24;
	
	float ph16 = (x-(8*ph24));
	
	float ph12 = (x-(12*ph24));
	
	float ph8 = (x-(16*ph24));
	
	float ph4 = (x-(20*ph24));
	
	
	cout << ph4 << endl << ph8 << endl << ph12 << endl << ph16;
}
