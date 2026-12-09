#include<iostream>
#include<string>
using namespace std;
int main(){
setlocale (LC_ALL,"portuguese");


            int N,V=1;
            cout<<"Digite até que número será impresso "<<endl;
            cin>>N;

while(V<=N){

    if((V%2)==0){
            cout<<V<<endl;
            V=V+1;
    }
    else{
            V=V+1;
    }
}
cout<<"FIM"<<endl;
return 0;































}
