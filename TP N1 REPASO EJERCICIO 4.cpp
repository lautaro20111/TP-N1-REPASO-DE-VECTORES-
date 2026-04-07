#include <iostream>
using namespace std;

int main() {
    int datos[8] = {8, 9, 3, 6, 7, 1, 4, 2};
    int num;
    bool encontrado = false;

    cout << "Ingrese un numero: ";
    cin >> num;

    for(int i = 0; i < 8; i++){
        if(datos[i] == num){
            cout << "El numero se encuentra en la posicion " << i << endl;
            encontrado = true;
            break;
        }
    }

    if(!encontrado){
        cout << "El numero no existe" << endl;
    }

    return 0;
}
