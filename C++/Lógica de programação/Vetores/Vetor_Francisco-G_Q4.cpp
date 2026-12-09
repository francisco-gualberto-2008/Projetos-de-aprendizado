#include <iostream>
using namespace std;

int main(){
    setlocale(LC_ALL,"Portuguese");

    int tam;
    cout<<"Quantidade de números: ";
    cin>>tam;
    float v1[tam],v2[tam];

    for (int i=0;i<tam;i++) {
            cout<<"Número "<<(i+1)<<" do vetor 1: "<<endl;
            cin>>v1[i];
            v2[tam-1-i]=v1[i];
    }
    cout<<"Vetor 1:"<<endl;
    for(int i=0;i<tam;i++) {
            cout<<v1[i]<<" ";
    }
    cout<<endl;
    cout<<"Vetor 2:" << endl;
    for (int i = 0; i < tam; i++) {
            cout<<v2[i]<<" ";
    }
    cout<<endl;

    return 0;
}




