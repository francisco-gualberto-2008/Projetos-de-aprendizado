#include <iostream>
using namespace std;
int main () { 
setlocale (LC_ALL,"portuguese");

        int p1,p2,p3,p4,fm;
        double ob;
        cout<<"Digite (0) para falso e (1) para verdadeiro"<<endl;
        cout<<"Porta 1 fechada"<<endl;
        cin>>p1;
        cout<<"Porta 2 fechada"<<endl;
        cin>>p2;
        cout<<"Porta 3 fechada"<<endl;
        cin>>p3;
        cout<<"Porta 4 fechada"<<endl;
        cin>>p4;
        cout<<"Freio de mão acionado"<<endl;
        cin>>fm;
        cout<<"Digite a distancia do obstáculo mais proximo em cm"<<endl;
        cin>>ob;
 
 if(ob<0){
 cout<<"ERRO número em cm negativo";
 }
 else if (p1==1 and p2==1 and p3==1 and p4==1){
        if (fm==0){
                    if(ob>=30){
                    cout<<"carro liga"<<endl;
                    }
                    else {
                    cout<<"carro liga"<<endl;
                    cout<<"carro desliga"<<endl;
                    cout<<"obstáculo proximo"<<endl;
                    }
        }            
        else if (fm==1){
                    cout<<"carro não liga"<<endl;
                    cout<<"Freio de mão acionado"<<endl;
        }
 
 }       
else if (p1==0 or p2==0 or p3==0 or p4==0){
        cout<<"carro não liga"<<endl;
        cout<<"Porta aberta"<<endl;
} 
else {
        cout<<"ERRO digite (0) ou (1)"<<endl;
}




return 0;
}