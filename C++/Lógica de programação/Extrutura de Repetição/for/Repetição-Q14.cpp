#include<iostream>
#include<string>
using namespace std;
int main(){
setlocale (LC_ALL,"portuguese");


        int N,V;
        cout<<"Digite até que número vai imprimir "<<endl;
        cin>>N;

    for(V=1; V<=N; V++){

            cout<<V<<","<<endl;
            V=V+1;

        if(V<=N){
            cout<<V<<";"<<endl;
        }
        V=V+1;
        if(V<=N){
            cout<<V<<","<<endl;
        }
        V=V+1;
        if(V<=N){
            cout<<V<<";"<<endl;
        }
        V=V+1;
        if(V<=N){
            cout<<V<<","<<endl;
        }
        V=V+1;
        if(V<=N){
            cout<<V<<"."<<endl;
            V=V+1;
        }

    }
            cout<<"FIM";

return 0;
}
