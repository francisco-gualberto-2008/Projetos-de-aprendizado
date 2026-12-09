
#include <iostream>
#include <cmath>

using namespace std;

int main() {
    
    int B;
    cout << "Digite um número binário de 4 bits: ";
    cin >> B;

    
    if (B < 0 || B > 1111) {
        cout << "Erro" << endl;
        return 1;
    }

   
    int D = 0;
    int multiplier = 1;
    while (B > 0) {
        int bit = B % 10;
        D += bit * multiplier;
        multiplier *= 2;
        B /= 10;
    }

  
    cout << "Valor decimal: " << D << endl;

    return 0;
