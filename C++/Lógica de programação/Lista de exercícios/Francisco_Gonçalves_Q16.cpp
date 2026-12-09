#include <iostream>
#include <cmath>
using namespace std;

int main() {
    double N,N2,N3,Nr2,Nr3;
    
    cout << "Digite um número positivo: ";
    cin >> N;

    if (N < 0) {
        cout << "Numero menor que 0" << endl;
        return 1; 
    }
    
    N2=pow(N, 2);
    N3=pow(N, 3);
    Nr2=sqrt(N);
    Nr3=cbrt(N);
    
    
    

    cout << "Numero ao Quadrado " << N2 << endl;
    
    
    cout << "Numero ao Cubo " << N3 << endl;
    
    
    cout << "Numero Raiz Quadrada " << Nr2 << endl;
    
    
    cout << "Numero Raiz Cubica " << Nr3 << endl;

    return 0;
}