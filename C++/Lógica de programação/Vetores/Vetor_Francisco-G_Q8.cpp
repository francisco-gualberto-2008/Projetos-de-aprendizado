#include<iostream>
using namespace std;
int main() {
    setlocale(LC_ALL,"portuguese");
    int tam,gambiarra=0;
    cout<<"Número de dias a medir: ";
    cin>>tam;
    float v[tam],vc[tam],s=0,media;

    for(int i=0;i<tam;i++){
        do{
            cout<<"Tensão no dia "<<(i+1)<<": ";
            cin>>v[i];
            if(v[i]>=12 or v[i]<
               0){
                cout<<"INVÁLIDO"<<endl;
            }
            if(v[i]>=10 or v[i]<=2){
                vc[i]=v[i];
                gambiarra=1;
            }
        }
        while(v[i]>=12 or v[i]<=0);
    }
        cout<<"=================================================================================================================="<<endl;
        for(int i=0;i<tam;i++){
            s+=v[i];
        }
        media=s/tam;
       for(int i=0;i<tam;i++){
                cout<<"Tensão no dia "<<(i+1)<<": "<<v[i]<<"V"<<endl;
       }
       if(gambiarra==1){
       cout<<"=================================================================================================================="<<endl;
           for(int i=0;i<tam;i++){
                if(v[i]>=10 or v[i]<=2){
                    cout<<"Ocorreu uma tensão crítica no dia "<<(i+1)<<" a tensão foi "<<vc[i]<<"V"<<endl;
                }
           }
           cout<<"=================================================================================================================="<<endl;
           cout<<"Correção dos valores críticos"<<endl;
           for(int i=0;i<tam;i++){
                if(v[i]>=10 or v[i]<=2){
                    cout<<"Tensão no dia "<<(i+1)<<": "<<media<<"V"<<endl;
                }
                else{
                    cout<<"Tensão no dia "<<(i+1)<<": "<<v[i]<<"V"<<endl;
                }
            }
        }
        else{
            cout<<"Não ocorreu tensão crítica"<<endl;
        }

    return 0;
}
