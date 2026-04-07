#include <iostream>
using namespace std;

int main() {
    const int LIMITE = 10;
    int calif[LIMITE];

    for(int i = 0; i < LIMITE; i++){
        calif[i] = 6;
    }

    cout << "Contenido del vector: ";
    for(int i = 0; i < LIMITE; i++){
        cout << calif[i] << " ";
    }

    return 0;
}
