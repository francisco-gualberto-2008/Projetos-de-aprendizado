#include<iostream>
using namespace std;
int main(){
setlocale (LC_ALL, "portuguese");

        int N1,N2,R,P;
        cout<<"Número escolhido pelo João ";
        cin>>N1;
        cout<<"Número escolhido pela Maria ";
        cin>>N2;
        cout<<"Quem escolheu par? "<<endl;
        cout<<"Se foi João digite 0"<<endl;
        cout<<"Se foi Maria digite 1"<<endl;
        cin>>P;


R=(N1+N2)%2;

if (R==0){
        cout<<"Deu par"<<endl;
       if(P==1){
       cout<<"Maria ganhou"<<endl;
       }
       else if (P==0){
        cout<<"João ganhou"<<endl;

       }
       else{
        cout<<"Número digitado inválido"<<endl;
       }
}
else{
        cout<<"Deu impar"<<endl;
        if (P==0){
       cout<<"Maria ganhou"<<endl;
       }
       else if (P==1){
        cout<<"João ganhou"<<endl;

       }
       else{
        cout<<"Número digitado inválido"<<endl;
       }
}
return 0;


}
