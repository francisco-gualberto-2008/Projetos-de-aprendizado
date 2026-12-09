#include<iostream>
using namespace std;
int main() {
        setlocale(LC_ALL, "portuguese");
        float N,num,t=0,S=0,mul=1;
        cout<<"N: ";
        cin>>N;


    for(num=1;num<=N;num+=2){

        double fi=1;
        for(int i=1;i<=num;i++){
            fi=fi*i;

        }


            t=1.0/fi;
            S=S+mul*t;
            mul=-mul;
    }

        cout<<"S"<<"="<<S<<endl;
        return 0;

}
