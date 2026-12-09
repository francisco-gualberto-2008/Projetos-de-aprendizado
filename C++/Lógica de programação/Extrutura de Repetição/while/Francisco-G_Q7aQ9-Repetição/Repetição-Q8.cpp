#include<iostream>
using namespace std;
int main(){
        setlocale(LC_ALL, "portuguese");
        int op;
        double n1,n2,r;

    do{
                cout<<"|Digite:             |"<<endl;
                cout<<"|1 para soma         |"<<endl;
                cout<<"|2 para subtração    |"<<endl;
                cout<<"|3 para divisão      |"<<endl;
                cout<<"|4 para multiplicação|"<<endl;
                cout<<"|0 para sair         |"<<endl;
                cin>>op;
            if(op==1 or op==2 or op==3 or op==4){
                cout<<"Digite dois números"<<endl;
                cin>>n1;
                cin>>n2;
            }
            if (op==1){
                r=n1+n2;
                cout<<n1<<"+"<<n2<<"="<<r<<endl;
                cout<<"Resposta: "<<r<<endl;

            }
            else if (op==2){
                r=n1-n2;
                cout<<n1<<"-"<<n2<<"="<<r<<endl;
                cout<<"Resposta: "<<r<<endl;

            }
            else if (op==3){
                r=n1/n2;
                cout<<n1<<"/"<<n2<<"="<<r<<endl;
                cout<<"Resposta: "<<r<<endl;

            }
            else if (op==4){
                r=n1*n2;
                cout<<n1<<"*"<<n2<<"="<<r<<endl;
                cout<<"Resposta: "<<r<<endl;

            }
            else if(op!=0 and op!=1 and op!=2 and op!=3 and op!=4 ){
                cout<<"Opção inválida";
            }
            cout<<endl;
    }
    while(op!=0);





                cout<<"FIM"<<endl;
                return 0;
}
