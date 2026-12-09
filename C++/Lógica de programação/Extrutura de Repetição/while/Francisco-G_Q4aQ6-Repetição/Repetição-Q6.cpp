#include<iostream>
using namespace std;
int main(){
setlocale (LC_ALL, "portuguese");


    int n,v,V=1,N=0,Z=0,P=-0;

    cout<<"Número de vezes a fazer a repetição"<<endl;
    cin>>n;
    cout<<" "<<endl;

while(V<=n){
        cout<<"Digite um valor inteiro "<<endl;
        cin>>v;
    if(v<0){
        cout<<"Valor negativo"<<endl;
        cout<<" "<<endl;
        N=N+1;
    }
    else if(v==0){
        cout<<"Valor nulo"<<endl;
        cout<<" "<<endl;
        Z=Z+1;
    }
    else if(v>0){
        cout<<"Valor positivo"<<endl;
        cout<<" "<<endl;
        P=P+1;
    }
    else{
        cout<<"ERRO"<<endl;
    }
    V=V+1;
}

        cout<<"Total de valores negativos: "<<N<<endl;
        cout<<"Total de valores nulos: "<<Z<<endl;
        cout<<"Total de valores positivos: "<<P<<endl;
        cout<<"FIM";

return 0;
}
