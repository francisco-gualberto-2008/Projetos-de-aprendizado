#include<iostream>
using namespace std;
int main() {
    setlocale(LC_ALL,"portuguese");
    int tam;
    tam=5;
    int v1[tam],v2[tam],aniquiladoradeclones=0;
    for(int i=0;i<=tam;i++){
        cout<<"casa "<<(i+1)<<" vetor 1 ";
        do{
            cin>>v1[i];
            if (v1[i]<1 or v1[i]>60){
                cout<<"O número deve estar entre 1 e 12"<<endl;
            }
        }
        while(v1[i]<1 or v1[i]>60);
    }
    cout<<"_______________________________________"<<endl;
        for(int i=0;i<=tam;i++){
        cout<<"casa "<<(i+1)<<" vetor 2 ";
        do{
            cin>>v2[i];
            if (v2[i]<1 or v2[i]>60){
                cout<<"O número deve estar entre 1 e 12"<<endl;
            }
        }
        while(v2[i]<1 or v2[i]>60);
    }
    for(int i=0;i<=tam;i++){
        for(int j=0;j<=tam;j++){
            if(v1[i]==v2[j]){
                    aniquiladoradeclones++;
            }
        }
    }
    cout<<"Número de clones: "<<aniquiladoradeclones<<endl;



    return 0;
}
