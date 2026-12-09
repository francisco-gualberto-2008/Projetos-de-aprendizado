#include<iostream>
#include<cmath>
using namespace std;
int main(){
setlocale(LC_ALL, "portuguese");

        int d,B,D =0 ,p =0;
        cout<<"Digite um número binário"<<endl;
        cin>>B;

    do{
            d=B%10;
            B=B/10;
            D=D+d*pow(2,p);
            p++;


    }
    while(B!=0);
    cout<<"Número em decimal: "<<D<<endl;

return 0;

}
