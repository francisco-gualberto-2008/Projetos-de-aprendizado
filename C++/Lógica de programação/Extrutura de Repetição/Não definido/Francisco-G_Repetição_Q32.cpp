#include<iostream>
#include<cmath>
using namespace std;
int main() {
double x,seno=0,fi2,mult=1;
int i=1,i2=1;
            setlocale(LC_ALL,"portuguese");
            cout<<"|   CALCLADORA DE SENO   |"<<endl;
            cout<<"|Digite um valor em graus|"<<endl;
            cin>>x;
            cout<<x<<"°"<<endl;
            x=(x*3.1415)/180;

    for(i2=1,i=1;i<=15;i2+=2,i++){

            fi2=1;

            for (int i3=1;i3<=i2;i3++) {
                fi2=fi2*i3;
            }


            seno=seno+((pow(x,i2))/fi2)*mult;
            mult=-mult;



}


cout<<"Seno de x é "<<seno<<endl;





return 0;





}
