#include <iostream>
using namespace std;

int main() {
    int a = 15;            
    int* p = &a;            
    *p = 20;               

    int& ref = a;           
    ref = 30;              

    cout << "Valor de a: " << a << endl;
    cout << "Direccion de a: " << &a << endl;
    cout << "Direccion del puntero p: " << p << endl;
    cout << "Direccion de la referencia ref: " << &ref << endl;
    return 0;
}
