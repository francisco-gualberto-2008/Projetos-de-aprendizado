#include<iostream>
using namespace std;
int main(){
setlocale (LC_ALL,"portuguese");
        
        double Mbps,Tam,Ts;
        cout<<"Mbps ";
        cin>>Mbps;
        cout<<"Tamanho do arquivo em MB ";
        cin>>Tam;

Ts=Tam/Mbps;
        
        cout<<"O download será concluido em "<<Ts<<" segundo(s)"<<endl;








return 0;
}