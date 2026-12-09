#include<iostream>
using namespace std;
int main(){
setlocale (LC_ALL,"portuguese");
        
        double Mbps,Tam,Ts;
        cout<<"Mbps ";
        cin>>Mbps;
        cout<<"Tempo necessário em segundos";
        cin>>Ts;

Tam=Ts*Mbps;
        
        cout<<"Tamanho do arquivo em MB "<<Tam<<endl;








return 0;
}