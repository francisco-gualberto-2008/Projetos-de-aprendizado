#include<iostream>
using namespace std;
int main(){
setlocale (LC_ALL,"portuguese");
        
        double km,tf,Vt,pkm;
        cout<<"Digite a distancia em KM ";
        cin>>km;
        cout<<"Valor pago por Km ";
        cin>>pkm;
        cout<<"Digite o valor da taxa fixa ";
        cin>>tf;

Vt=km*pkm+tf;
        
        cout<<"Total a pagar "<<Vt<<endl;








return 0;
}