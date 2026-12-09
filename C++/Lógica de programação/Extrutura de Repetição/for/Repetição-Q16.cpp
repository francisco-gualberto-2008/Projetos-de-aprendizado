#include<iostream>
#include<cmath>
using namespace std;
int main()
{
    setlocale(LC_ALL, "portuguese");

    int N,n,V;
    double R;
    cout<<"Número de vezes a fazer a repetição"<<endl;
    cin>>n;
    cout<<" "<<endl;

for (V=0;V<=n;V++){

    cout<<"Digite um número inteiro"<<endl;
    cin>>N;
    cout<<" "<<endl;

    if (N<0)
    {
        R=N*2;
        cout<<"Dobro do valor: "<<R<<endl;
        cout<<" "<<endl;
    }
    else if((N%2)==0)
    {
        R=sqrt(N);
        cout<<"Raiz quadrada do valor: "<<R<<endl;
        cout<<" "<<endl;
    }
    else if ((N%2)==1)
    {
        R=pow(N,2);
        cout<<"Quadrado do valor: "<<R<<endl;
        cout<<" "<<endl;
    }
    else {
        cout<<"ERRO"<<endl;
    }
     V=V+1;
}

    return 0;
}
