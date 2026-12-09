#include <iostream>
using namespace std;
int main () { 
setlocale (LC_ALL,"portuguese");

        int I;
        char sex;
        cout<< "Informe sua idade: ";
        cin>> I;
        cout<< "Digite o sexo (F) Feminino ou (M) Masculino:"<<endl;
        cin>> sex;
        
if (sex=='M') {
        if (I>=18){
        cout<<"Homem maior de idade"<<endl;
        }
        else if (I>=0){
        cout<<"Homem menor de idade"<<endl;
        }
        else{
        cout<<"Idade negativa"<<endl;
        }
}        
else if (sex=='F'){
        if (I>=18){
        cout<<"Mulher maior de idade"<<endl;
        }
        else if (I>=0){
        cout<<"Mulher menor de idade"<<endl;
        }
        else{
        cout<<"Idade negativa"<<endl;
        }
}
else{
cout<<"ERRO digitação incorreta"<<endl;
}                

return 0;
}