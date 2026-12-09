#include<iostream>
using namespace std;
int main(){
setlocale(LC_ALL, "portuguese");

        int N,r;
        cin>>N;

        for(int i=1;i<=N;i++){
                cout<<"Tabuada do "<<i<<endl;
            for(int j=1;j<=10;j++){
                r=i*j;
                cout<<i<<"*"<<j<<"="<<r<<endl;

            }
            cout<<" "<<endl;
        }











return 0;
}
