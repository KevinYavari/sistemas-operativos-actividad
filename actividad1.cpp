#include <iostream>
using namespace std;

int main() {
    int x = 10;                          
    cout << "Valor inicial de x: " << x << endl;
    cout << "Direccion de memoria de x: " << &x << endl; 

    int* ptr = &x;                       
    *ptr = 25;                          

    cout << "\nNuevo valor de x: " << x << endl;        
    cout << "Direccion (igual): " << &x << endl;
    return 0;
}
