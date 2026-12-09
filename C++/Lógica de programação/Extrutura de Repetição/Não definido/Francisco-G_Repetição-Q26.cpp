#include<iostream>
#include<cmath>
using namespace std;
int main(){
setlocale(LC_ALL, "portuguese");

        int Ni,NI,Nf=0,R;
        cout<<"Digite um número"<<endl;
        cin>>Ni;
        NI=Ni;

    do{
        R=Ni%10;//resto
        Ni=Ni/10;
        Nf=Nf*10+R;


    }
    while(Ni!=0);

    if(Nf==NI){
            cout<<"É um palíndromo"<<endl;
    }
    else if(Nf!=NI) {
        cout<<"Não é um palíndromo"<<endl;
    }


return 0;

}
