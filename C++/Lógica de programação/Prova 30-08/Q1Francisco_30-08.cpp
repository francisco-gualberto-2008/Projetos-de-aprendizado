#include<iostream>
using namespace std;
int main(){
setlocale (LC_ALL, "portuguese");

        double I;
        cout<<"Qual a sua idade? "<<endl;
        cin>>I;

if (I>=16){
        cout<<"Você pode votar"<<endl;
}
else if(I>=0){
        cout<<"Você não pode votar"<<endl;
}
else{
        cout<<"Idade negativa"<<endl;
}
return 0;


}
