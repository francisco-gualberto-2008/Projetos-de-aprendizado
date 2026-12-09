#include<iostream>
using namespace std;
int main() {
    setlocale(LC_ALL,"portuguese");
    int tam;
    cout<<"Digite a quantidade de casas do vetor: ";
    cin>>tam;
    int v[tam],n,j=0;
    float s1[tam],s2[tam];

    for(int i=0;i<tam;i++){
        cout<<"Casa "<<(i)<<" do vetor: ";
        cin>>v[i];
        }
    cout<<"Número a encontrar"<<endl;
    cin>>n;
    for(int i=0;i<tam;i++){
        if(v[i]==n){
            cout<<n<<" encontrado na casa "<<i<<" do vetor"<<endl;
            j=1;
        }

    }
    if(j==0){
            cout<<"Valor não encontrado"<<endl;
    }


    return 0;
}
