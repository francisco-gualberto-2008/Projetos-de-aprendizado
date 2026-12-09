#include<iostream>
using namespace std;
int main(){
    setlocale(LC_ALL,"portuguese");
    int tam=15,eliminadordeclones,acerto=0;
    int V[tam],V2[tam];
    cout<<"Digite os números sorteados: "<<endl;
    cout<<"O número deve estar ente 1 e 99 e não pode ser repitido: "<<endl;
    for(int i=0;i<tam;i++){
        cout<<"Número "<<(i+1)<<": ";
        do{
            cin>>V[i];
            eliminadordeclones=0;
            for(int j=0;j<tam;j++){;
                if(V[j]==V[i] and i!=j){
                eliminadordeclones=1;
                }
            }
            if(V[i]<2){
                cout<<"Número menor que 2"<<endl;
            }
            else if(V[i]>98){
                cout<<"Número maior que 98"<<endl;
            }
            else if(eliminadordeclones==1){
                cout<<"Número repitido"<<endl;
            }
        }
        while(V[i]<2 or V[i]>98);
    }
    cout<<"Digite os escolhido por Geraldo: "<<endl;
    cout<<"O número deve estar ente 1 e 99 e não pode ser repitido: "<<endl;
    for(int i=0;i<tam;i++){
        cout<<"Número "<<(i+1)<<": ";
        do{
            cin>>V2[i];
            eliminadordeclones=0;
            for(int j=0;j<tam;j++){;
                if(V2[j]==V2[i] and i!=j){
                eliminadordeclones=1;
                }
            }
            if(V2[i]<2){
                cout<<"Número menor que 2"<<endl;
            }
            else if(V2[i]>98){
                cout<<"Número maior que 98"<<endl;
            }
            else if(eliminadordeclones==1){
                cout<<"Número repitido"<<endl;
            }
        }
        while(V2[i]<2 or V2[i]>98);
    }
    for(int i=0;i<tam;i++){
        if(V2[i]==V[i]){
            acerto++;
        }
    }
    if(acerto==13){
        cout<<"Azarento"<<endl;
    }
    else if(acerto==14){
        cout<<"Quase nada"<<endl;
    }
    else if(acerto==15){
        cout<<"Quase tudo"<<endl;
    }

}
