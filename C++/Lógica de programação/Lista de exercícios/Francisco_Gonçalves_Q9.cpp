#include<iostream>
using namespace std;
int main(){

  double Sm,Qwg,Qw,Vp,Vp10;

  cout<<"Salario Minimo ";
  cin>>Sm;

 cout<<"Valor do Quilowatt ";
 cin>>Qwg;

    Qw=Sm/100;
      Vp=Qwg*Qw;
        Vp10=Vp-(Vp*0.1);












cout<<"Quilowatt"<<Qw<<endl;


cout<<"Valor a pagar "<<Vp<<endl;


cout<<"Valor a ser pago com desconto "<<Vp10<<endl;







return 0;










}
