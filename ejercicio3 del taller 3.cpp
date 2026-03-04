#include <iostream>
#include <cmath>
using namespace std;
int main(){
    double norte,este,distancia;

cout <<"ingrese la distancia al norte: ";
cin >> norte;
cout <<"ingrese la distancia al este: ";
cin >> este;
distancia=sqrt(norte*norte+este*este);
    
cout << "Distancia = " << distancia << endl;
    
return 0;
    
    
}