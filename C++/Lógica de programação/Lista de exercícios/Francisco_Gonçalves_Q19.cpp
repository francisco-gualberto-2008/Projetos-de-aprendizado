#include <iostream>
#include <cmath>
#include <string>

using namespace std;

int main() {
    string Bin;

    cout << "Digite um número binário de 4 bits: ";
    cin >> Bin;

    if (Bin.length() != 4 || Bin.find_first_not_of("01") != string::npos) {
        cout << "Errol" << endl;
        return 1;
    }

 
    int D = 0;
    for (int i = 0; i < 4; ++i) {
        D = D * 2 + (Bin[i] - '0');
    }

    cout << "Valor decimal: " << D << endl;

    return 0;
}