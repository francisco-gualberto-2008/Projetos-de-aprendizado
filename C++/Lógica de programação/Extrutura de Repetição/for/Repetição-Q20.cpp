#include<iostream>
using namespace std;
int main(){
            setlocale (LC_ALL, "portuguese");
            double S=0,V,N;
            char c;

            cout<<"Digite o número de repetições"<<endl;
            cin>>N;
    do{
            cout<<"exibir cálculos?"<<endl;
            cout<<"      [S/N]     "<<endl;
            cin>>c;
    }
    while(c!='n' and c!='N' and c!='s' and c!='S');

    for (V=1;V<=N;V++){
        if(c=='s' or c=='S'){
            cout<<S;
        }
            S=S+1/V;
        if(c=='s' or c=='S'){
            cout<<"+"<<V<<"="<<S<<endl;
            cout<<endl;
        }
    }
            cout<<endl<<"Resposta:"<<S<<endl;
return 0;
}
