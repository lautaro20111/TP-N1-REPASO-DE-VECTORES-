#include <iostream>
using namespace std;

int main() {
    int numeros[100];
    int i = 0;
    int num;
    int suma = 0;

    cout << "Ingrese numeros (0 para terminar):" << endl;

    do {
        cin >> num;

        if(num != 0){
            numeros[i] = num;
            suma += num;
            i++;
        }

    } while(num != 0);

    if(i > 0){
        float promedio = (float)suma / i;

        cout << "Cantidad: " << i << endl;
        cout << "Suma: " << suma << endl;
        cout << "Promedio: " << promedio << endl;
    } else {
        cout << "No se ingresaron numeros" << endl;
    }

    return 0;
}
