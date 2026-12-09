#include<iostream>
using namespace std;
int main(){
setlocale (LC_ALL, "portuguese");

        double L1,L2,L3;
        cout<<"Didite o tamanho dos 3 lados do tiângulo "<<endl;
        cin>>L1;
        cin>>L2;
        cin>>L3;


if((L1+L2) > L3 and (L1+L3) > L2 and (L3+L2) > L1 and L1 > 0 and L2 > 0 and L3 > 0){
        cout<<"Possível formar triângulo"<<endl;

        if(L1==L2 and L1==L3 and L2==L3){
        cout<<"O triângulo é equilátero"<<endl;
        }
        else if (L1!=L2 and L1!=L3 and L2!=L3){
        cout<<"O triângulo é escaleno";
        }
        else{
        cout<<"O triângulo é isóceles";
        }
}
else{
        cout<<"Ipossível formar triângulo"<<endl;
}
return 0;
}
