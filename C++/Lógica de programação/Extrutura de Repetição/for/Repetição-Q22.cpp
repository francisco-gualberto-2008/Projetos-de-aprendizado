#include<iostream>
using namespace std;
int main(){
                setlocale(LC_ALL, "portuguese");
                int i=1,n,M,m,S=0,N;


        do{
                cout<<"Digite um Número"<<endl;
                cin>>n;

            if(i==1  and n>=0){
                M=n;
                m=n;
                S=S+n;
            }
            else if(n>M  and n>=0){
                M=n;
                S=S+n;
            }
            else if(n<m and n>=0){
                m=n;
                S=S+n;
            }
            i++;
        }
        while(n>=0);

                cout<<"Maior: "<<M<<endl;
                cout<<"Menor "<<m<<endl;
                cout<<"soma dos números digitados: "<<S<<endl;




return 0;
}
