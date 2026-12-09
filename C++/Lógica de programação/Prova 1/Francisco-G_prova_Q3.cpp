
#include <iostream>
#include <cmath>  
using namespace std;

int main() {
int B, B1, B2, B3, B4, D;
    
cout << "Digite um numero binario de 4 bits ";
cin >> B;
    
B1=B % 10;
B=B / 10;
B2=B % 10;  
B=B / 10;
B3=B % 10;  
B=B / 10;
B4=B % 10;  
D=(B1 * pow(2, 0)+B2 * pow(2, 1) + B3 * pow(2, 2) + B4 * pow(2, 3));
    
cout << "Decimal " << D << endl;

return 0;
}