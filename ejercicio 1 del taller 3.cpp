#include <iostream>
using namespace std;


int main (){
    double base, altura;
    
    cout <<"ingrese la base";
    cin >> base;
    cout<< "ingrese la altura";
    cin >> altura;
    
    double area = base * altura;
    double perimetro= 2 *(base + altura);
    
    cout<<"area=" <<area <<endl;
    cout<<"perimetro=" <<perimetro<< endl ;
    return 0;    
}