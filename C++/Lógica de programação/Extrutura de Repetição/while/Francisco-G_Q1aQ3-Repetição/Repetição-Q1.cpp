#include<iostream>
#include<string>
using namespace std;
int main(){
setlocale (LC_ALL,"portuguese");

        int N,V=1;
        string F;
        cout<<"frase a ser impressa"<<endl;
        getline(cin,F);
        cout<<"Digite a quandidade de vezes a imprimir "<<endl;
        cin>>N;

while(V<=N){

        cout<<V<<"   "<<F<<endl;
        V=V+1;

}
cout<<"FIM"<<endl;
return 0;
}
