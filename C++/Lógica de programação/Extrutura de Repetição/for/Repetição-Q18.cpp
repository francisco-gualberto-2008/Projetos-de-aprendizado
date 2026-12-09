#include<iostream>
using namespace std;
int main(){
            setlocale (LC_ALL, "portuguese");
            int V,S=0;

    for (V=1;V<=100;V++){
            cout<<S;
            S=S+V;
            cout<<"+"<<V<<"="<<S<<endl;
    }
            cout<<endl<<"Resposta:"<<S<<endl;
return 0;
}
