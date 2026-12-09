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
                if(v1[i]<v2[i]){
                v3[i]=-1;
                }
                else if(v1[i]==v2[i]){
                v3[i]=0;
                }
                else if(v1[i]>v2[i]){
                v3[i]=1;
                }
                cout<<endl;
        }
        for(int i=0;i<tam;i++){
            cout<<"Número "<<(i+1)<<" vetor 3 "<<v3[i]<<endl;
        }
}
