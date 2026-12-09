#include<iostream>
using namespace std;
int main() {
    setlocale(LC_ALL,"portuguese");
    int tam,j=0,k=0;
    cout<<"Digite a quantidade de números: ";
    cin>>tam;
    int v[tam];
    float s1[tam],s2[tam];

    for(int i=0;i<tam;i++){
        cout<<"Casa "<<(i)<<" do vetor: ";
        cin>>v[i];
        if(v[i]%2==0 and v[i]>=0){
            s1[j]=v[i];
            j++;
        }
    }

    for(int i=0;i<tam;i++){
        if(v[i]%2!=0 or v[i]<0){
            s2[k]=v[i];
            k++;
        }
    }

    cout<<"Conjunto 1) ";
    for(int i=0;i<j;i++){
        cout<<s1[i]<<", ";
    }
    cout<<endl;
    cout<<"Conjunto 2) ";
    for(int i=0;i<k;i++){
        cout<<s2[i]<<", ";
    }
    cout<<endl;

    return 0;
}
