#include <iostream>
using namespace std;
int main() {
setlocale(LC_ALL,"portuguese");


      int I;
      cout<<"Idade do Nadador ";
      cin>>I;

if(I<5){
cout<<"Não participa";
}

else if (I<5){
cout<<"Não participa ";
}

else if (I<=5 and I<= 7){
cout<<"Infantil";
 }

else if  (I<=10){
cout<<"Juvenil";
 }

else if (I<=15){
cout<<"Adolecente";
 }

else if (I<=40){

cout<<"adulto";
 }

else if (I>40){
cout<<"Senior";
 }


 return 0;
}
