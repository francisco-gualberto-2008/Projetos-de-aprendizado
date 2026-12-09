#include<iostream>
#include<string>
using namespace std;
int main(){
        setlocale(LC_ALL, "portuguese");
        float soma=0,tam=5,v1[5],v2[5],v3[5];

        for(int i=0;i<tam;i++){
                cout<<"Número "<<(i+1)<<" vetor 1 ";
                cin>>v1[i];
                cout<<"Número "<<(i+1)<<" vetor 2 ";
                cin>>v2[i];
                v3[i]=v1[i]+v2[i];
        }
        for(int i=0;i<tam;i++){
            cout<<"V1+V2="<<v3[i]<<endl;
        }
}
