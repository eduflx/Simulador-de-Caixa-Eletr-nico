#include <iostream>
using namespace std;

int main() {

    int valor;
    
    cout << "Digite o valor (multiplo de 10): ";
    cin >> valor;

    // Notas de 50
    int notas50 = valor / 50;
    int resto = valor % 50;

    // Notas de 20
    int notas20 = resto / 20;
    resto = resto % 20;

    // Notas de 10
    int notas10 = resto / 10;

    cout << "Notas de R$ 50: " << notas50 << endl;
    cout << "Notas de R$ 20: " << notas20 << endl;
    cout << "Notas de R$ 10: " << notas10 << endl;

    return 0;
}