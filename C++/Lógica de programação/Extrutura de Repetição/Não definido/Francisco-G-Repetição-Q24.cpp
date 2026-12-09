#include<iostream>
using namespace std;
int main(){
setlocale(LC_ALL, "portuguese");

        int N,d;
        cout<<"Número a ser desmembrado:"<<endl;
        cin>>N;

    do{
            d=N%10;
            N=N/10;
            cout<<d<<endl;
    }
    while(N!=0);
return 0;

}
