#include <iostream>;
#include <cmath>;
using namespace std;
int main(){
double A,B,C,A2,Ag;

cout<<"Lado B ";
cin>>B;

cout<<"Lado C ";
cin>>C;

A2=pow(B,2)+pow(C,2);
A=sqrt(A2);

Ag=(A+B+C)*4;

cout<<"Total de Arame Gasto "<<Ag<<endl;

return 0;
}
