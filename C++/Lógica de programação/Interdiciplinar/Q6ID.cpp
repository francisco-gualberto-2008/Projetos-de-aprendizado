#include<iostream>
using namespace std;
int main(){
setlocale(LC_ALL,"portuguese");

        int Cd,A,Tpc,Cf,Tp,Tpd,Tpm,Tph;
        cout<<"Cigarros fumados por dia: ";
        cin>>Cd;
        cout<<"Tempo fumado em anos: ";
        cin>>A;
        cout<<"Tempo de vida perdido por cigarro em minutos ";
        cin>>Tpc;


Cf=Cd*365*A;
Tp=Cf*Tpc;
Tpd=Tp/(60*24);
Tpm=Tp%(60*24);
Tph=Tpm/60;



        cout<<"O tempo de vida perdido foi de "<<Tpd<<" dias e "<<Tph<<" horas"<<endl;

return 0;

}
