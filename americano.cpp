#include <iostream>
using namespace std;
int main (){
	int a,b,c,d;
 	cin >>a;   
 	cin >>b;   
 	cin >>c;   
 	cin >>d;
 	int s=a+b+c+d;
 	int div=s%4;
 	if (s==0) {
		cout<< "nenhum";
	}
 	else if (div==1) {cout <<"jog1";
	 }
 	else if (div==2) cout << "jog2"; 
	else if (div==3) cout << "jog3"; 
 	else if (div==4) cout << "jog4";		
 			
 			
 			
		
		    
}
