#include <iostream> 
using namespace std;
int main(){
	
	int a,b,c;
	cout << "dia da semana: ";
	cin >>a;
	cout <<"hora: ";
	cin >>b;
	cout <<"minutos: ";
	cin >> c;
	
	if (a==1) cout <<"NAO";
	else if (a > 1 and a<7 and b >=8 and b<=11 and c<=59 or b>14 and b<=17 and c<=59) {
	a == 1 ;cout << "SIM";}
	else if (a==7 and b >=8 and b<=11 and c<=59) cout << "SIM";
	else cout <<"NAO";
	
	  
	
	
	
	
	
	
	
	
}
