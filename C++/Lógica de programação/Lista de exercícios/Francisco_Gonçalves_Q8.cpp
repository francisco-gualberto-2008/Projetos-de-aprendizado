#include <iostream>
using namespace std;
int main() {

double S,C1,C2,Sf,M1,M2;

cout<< "Salario ";
cin>>S;

cout<<"Conta 1 ";
cin>>C1;

cout<<"Conta 2 ";
cin>>C2;


M1=C1*0.02;
M2=C2*0.02;

Sf=S-(M1+M2+C1+C2);



cout<<"Salario Final"<<Sf<<endl;


return 0;

}
