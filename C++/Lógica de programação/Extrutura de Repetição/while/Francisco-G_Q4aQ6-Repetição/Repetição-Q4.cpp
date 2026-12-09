#include<iostream>
using namespace std;
int main(){
setlocale(LC_ALL, "portuguese");

        int N,vzs=0;

        cout<<"Numero de repetições"<<endl;
        cin>>N;

while(vzs<=N){
        cout<<vzs*-1<<endl;
        vzs=vzs+1;

}
cout<<"FIM"<<endl;


return 0;
}
