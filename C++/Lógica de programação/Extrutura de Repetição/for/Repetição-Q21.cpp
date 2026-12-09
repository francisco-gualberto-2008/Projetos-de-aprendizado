#include<iostream>
using namespace std;
int main(){
                setlocale(LC_ALL, "portuguese");
                int N,i,n,M,m;
                cout<<"Número de repetições a fazer"<<endl;
                cin>>N;

        for(i=1;i<=N;i++){

                cout<<"Digite um Número"<<endl;
                cin>>n;

            if(i==1){
                M=n;
                m=n;
            }
            else if(n>M){
                M=n;
            }
            else if(n<m){
                m=n;
            }
        }

                cout<<"Maior: "<<M<<endl;
                cout<<"Menor "<<m<<endl;




return 0;
}
