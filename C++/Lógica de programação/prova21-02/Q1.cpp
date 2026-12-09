#include<iostream>
using namespace std;
int main(){
    setlocale(LC_ALL,"portuguese");
    int tam;
    cout<<"Tamanho do vetor: ";
    cin>>tam;
    float V[tam],soma=0,media=0;
    cout<<"Digite as casas dos vetores :"<<endl;
    for(int i=0;i<tam;i++){
        cout<<"Casa "<<(i)<<": ";
        cin>>V[i];
        soma=soma+V[i];
    }
    media=soma/tam;
        cout<<"média dos valores: "<<media<<endl;

}
