#include<iostream>
using namespace std;

int main() {
    setlocale(LC_ALL,"portuguese");
    float v1[5],v2[5],v3[10];
    int tam;
    cout<<"Tamanho de v1 e v2: ";
    cin>>tam;
    for (int i=0;i<tam;i++) {
        cout <<"Casa "<<(i)<<" vetor 1: ";
        cin >> v1[i];
        cout<<"Casa "<<(i)<<" vetor 2: ";
        cin>>v2[i];
    }
    for (int i=0;i<tam;i++) {
        v3[i*2]=v1[i];
        v3[i*2+1]=v2[i];
    }
    cout<<"Vetor 3: ";
    for (int i=0;i<tam*2;i++){
        cout<<v3[i]<<" ";
    }
    cout<<endl;
    return 0;
}
