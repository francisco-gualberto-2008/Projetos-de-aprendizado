 #include<iostream>
using namespace std;
int main(){
setlocale (LC_ALL, "portuguese");


    int n,v,V,N=0,Z=0,P=0;

    cout<<"Número de vezes a fazer a repetição"<<endl;
    cin>>n;
    cout<<" "<<endl;

for (V=1;V<=n;V++){
        cout<<"Digite um valor inteiro "<<endl;
        cin>>v;
    if(v<0){
        cout<<"Valor negativo"<<endl;
        cout<<endl;
        N++;
    }
    else if(v==0){
        cout<<"Valor nulo"<<endl;
        cout<<endl;
        Z++;
    }
    else if(v>0){
        cout<<"Valor positivo"<<endl;
        cout<<endl;
        P++;
    }
    else{
        cout<<"ERRO"<<endl;
    }
}
        cout<<"Total de valores negativos: "<<N<<endl;
        cout<<"Total de valores nulos: "<<Z<<endl;
        cout<<"Total de valores positivos: "<<P<<endl;
        cout<<"FIM"<<endl;

return 0;
}
