#include<iostream>
using namespace std;
int main(){
    setlocale(LC_ALL,"portuguese");
    int Matriz[4][3],Maior;
    for(int i=0;i<=4;i++){
        for(int j=0;j<=3;j++){
            cout<<"Número da casa vetical "<<i<<" Casa horizontal "<<j<<endl;
            cin>>Matriz[i][j];
            if(i==0 and j==1){
                Maior=Matriz[i][j];
            }
            else if(Matriz[i][j]>Maior){
                Maior=Matriz[i][j];
            }
        }
    }
    cout<<"Matriz original:"<<endl;
    for(int i=0;i<4;i++){
        for(int j=0;j<3;j++){
            if(Matriz[i][j]>=-999 and Matriz[i][j]<=999){
                cout<<"0";
            }
            if(Matriz[i][j]>=-99 and Matriz[i][j]<=99){
                cout<<"0";
            }
            if(Matriz[i][j]>=-99 and Matriz[i][j]<=9){
                cout<<"0";
            }
            cout<<Matriz[i][j]<<" ";
        }
        cout<<endl;
    }
    cout<<"Maior número: "<<Maior<<endl;
    for(int i=0;i<=4;i++){
        for(int j=0;j<=3;j++){
            Matriz[i][j]=Matriz[i][j]*Maior;
        }
    }
    cout<<"Matriz Multiplicada:"<<endl;
    for(int i=0;i<4;i++){
        for(int j=0;j<3;j++){
            if(Matriz[i][j]>=-999 and Matriz[i][j]<=999){
                cout<<"0";
            }
            if(Matriz[i][j]>=-99 and Matriz[i][j]<=99){
                cout<<"0";
            }
            if(Matriz[i][j]>=-99 and Matriz[i][j]<=9){
                cout<<"0";
            }
            cout<<Matriz[i][j]<<" ";
        }
        cout<<endl;
    }





}
