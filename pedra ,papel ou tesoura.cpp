#include <iostream>
using namespace std;
int main () {

char a,b,P,R,S;
cout << "Pedra, papel ou tesoura? ";
cin >> a;
cout << "Pedra, papel ou tesoura? ";
cin >> b;
 
// papel ganhando de pedra
if (a=='R' and b=='P') cout << "jog2";
else if (b=='R' and a=='P') cout << "jog1";
// pedra ganhando de tesoura 
else if (a=='R' and b=='S') cout << "jog1";
else if (b=='R' and a=='S') cout << "jog2";
//tesoura ganhando do papel
else if (a=='S'and b=='P') cout << "jog1";
else if (a=='P' and b=='S') cout << "jog2";


}
