#include <iostream>
#include <math.h>
using namespace std;
int main (){
    double a,b,c;
    cin >> a;
    cin >> b;
    cin >>c;
    cout.precision(2);
    cout << fixed;
    double delta = (b*b) - (4*a*c);
    if (delta <0)
        cout << "nao ha raiz real";
    
    else{
        float raizquad= sqrt(delta);

        float raiz1 = ((raizquad+(-b)) /(2 * a));
        float raiz2 = (((-raizquad)+(-b)) /(2*a));
        if (delta > 0 )cout << raiz1 << endl << raiz2;
        if (delta ==0 ) cout << raiz1;
    
    }

}
