#include<iostream>
#include<string>
using namespace std;
int main(){
            setlocale(LC_ALL,"portuguese");
            string nome;
            int I;
            double P;
        do{
            cout<<"Seu nome:"<<endl;
            cin>>nome;

        }
        while(nome.length()<3);
        do{
            cout<<"Sua idade:"<<endl;
            cin>>I;
        }
        while(I<0 or I>150);
        do{
            cout<<"Seu peso:"<<endl;
            cin>>P;
        }
        while(P<=0);
        cout<<"Seu nome: "<<nome<<endl;
        cout<<"Sua idade:"<<I<<" anos"<<endl;
        cout<<"Seu peso: "<<P<<" Kilos"<<endl;

return 0;
}
