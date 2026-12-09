#include <iostream>
using namespace std;

int main() {
    int Tm,Th;
    
    cout << "Digite a quantidade de minutos: ";
    cin >> Tm;

    if (Tm < 0) {
        cout << "Numero menor que 0" << endl;
        return 1;
    }
    
  Th= Tm / 60;
  
    cout << " Total de Horas " << Th << endl;
            
            
            

    return 0;
