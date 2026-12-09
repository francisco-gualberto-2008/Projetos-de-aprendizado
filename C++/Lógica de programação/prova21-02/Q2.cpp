#include<iostream>
using namespace std;
int main(){
    setlocale(LC_ALL,"portuguese");
    int tam=15;
    string carro[tam],carroP;
    cout<<"EM qual vaga cada carro está?"<<endl;
    for(int i=0;i<tam;i++){
        cout<<"Vaga "<<(i+1)<<": ";
        cin>>carro[i];
    }
    cout<<"Qual o carro desejado? ";
    cin>>carroP;
    for(int i=0;i<tam;i++){
        if(carroP==carro[i]){
            cout<<carroP<<" está na vaga "<<(i+1)<<endl;
            return 0;
        }
    }
        cout<<"carro não encontrado"<<endl;

}
