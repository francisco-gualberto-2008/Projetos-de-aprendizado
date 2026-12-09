#include<iostream>
using namespace std;
int main() {
        setlocale(LC_ALL, "portuguese");
        float N,i,S=0;
        cin>>N;

    for(i=1;i<=N;i=i+2){

       S=S+1/i;
    }
        cout<<"S"<<"="<<S<<endl;
        return 0;

}
