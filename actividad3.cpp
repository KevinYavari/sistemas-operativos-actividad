#include <iostream>
using namespace std;

int main() {
    int arr[5] = {1, 2, 3, 4, 5};        
    int* p = arr;                       

    for (int i = 0; i < 5; i++) {
        *(p + i) += 10;                    
    }

    cout << "Contenido del array modificado:" << endl;
    for (int i = 0; i < 5; i++) {
        cout << "arr[" << i << "] = " << arr[i]
             << " | Direccion: " << (p + i) << endl;
    }

    cout << "\nDireccion base del array: " << arr << endl;
    cout << "Direccion del puntero p: " << p << endl;
    return 0;
}
