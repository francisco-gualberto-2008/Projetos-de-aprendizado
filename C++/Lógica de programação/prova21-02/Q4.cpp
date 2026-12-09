#include<iostream>
using namespace std;
int main(){
    setlocale(LC_ALL,"portuguese");
    int tam=10,x=0;
    float V[tam];
    cout<<"Digite as casas dos vetores :"<<endl;
    for(int i=0;i<tam;i++){
        cout<<"Casa "<<(i)<<": ";
        cin>>V[i];
    }
    for(int i=1;i<tam;i++){
            if(V[i]>V[i-1]){
                x=1;
            }
            else{
                x=0;
            }
    }
    if(x==1){
        cout<<"Vetor é crescente"<<endl;
    }
    if(x==0){
        cout<<"Vetor não é crescente"<<endl;
    }
}
