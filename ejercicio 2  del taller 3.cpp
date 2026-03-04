#include <iostream>
 using namespace std; 
 int main(){
     const double pi=3.1415;
     double radio,altura;
     double volumen;
     cout <<"ingrese el radio:";
     cin >> radio;
     cout <<"ingrese la altura:";
     cin >> altura;
     volumen = pi * radio * radio * altura;
     cout << "Volumen = " << volumen << endl;
     
     return 0;
 }