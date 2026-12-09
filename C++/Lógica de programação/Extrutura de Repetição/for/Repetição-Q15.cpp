#include<iostream>
using namespace std;
int main(){
setlocale(LC_ALL, "portuguese");

        int N,vzs;

        cout<<"Numero de repetições"<<endl;
        cin>>N;

for(vzs=0;vzs<=N;vzs++){
        cout<<vzs*-1<<endl;
        vzs=vzs+1;

}
cout<<"FIM"<<endl;


return 0;
}
