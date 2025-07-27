#include <iostream>
#include <math.h>
using namespace std;

int main(){
	
	float seg;
	cout << "insira o número de segundos: ";
	cin >> seg;
	
	float horas = (seg / 3600);
	cout << floor(horas) << ":";
	
	float minutos = (seg - (floor(horas)*3600)) / 60;
	cout << floor(minutos) <<":";
	
	
float s=  (seg - ((floor(horas)*3600)+ (floor(minutos)*60))); 
	cout << s   ;
	
}
