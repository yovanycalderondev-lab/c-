#include <iostream>

using namespace std;

int main() {
    int n;

    // 1. Pedir el número por primera vez
    cout << "Introduce un numero entre -100 y 100: ";
    cin >> n;

    // 2. Bucle de validación: Se repite MIENTRAS la condición sea verdadera
    // Si n es menor que -100 O mayor que 100... entra al bucle.
    while (n < -100 || n > 100) {
        cout << "¡Error! Numero fuera de rango. \n";
        cout << "Intentalo de nuevo (-100 a 100): ";
        cin >> n; 
    }

    // 3. Si salimos del bucle, es porque el número ya es válido
    cout << "Perfecto, el numero " << n << " es valido.\n";

    if (n > 0) {
        cout << "Es positivo.";
    } else if (n < 0) {
        cout << "Es negativo.";
    } else {
        cout << "Es neutral (cero).";
    }

    return 0;
}