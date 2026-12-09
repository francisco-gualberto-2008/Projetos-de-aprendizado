#include<iostream>
using namespace std;
int main(){
setlocale (LC_ALL,"portuguese");
        
        double km,tf,Vt,pkm;
        cout<<"Valor total pago ";
        cin>>Vt;
        cout<<"Valor pago por Km ";
        cin>>pkm;
        cout<<"Digite o valor da taxa fixa ";
        cin>>tf;

km=(Vt-tf)/pkm;
        
        cout<<"Total de km "<<km<<endl;








return 0;
}