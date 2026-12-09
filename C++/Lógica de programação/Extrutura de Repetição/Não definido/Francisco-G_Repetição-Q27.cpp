#include<iostream>
using namespace std;
int main(){
setlocale(LC_ALL, "portuguese");

        int N,d,nr=1,nm,nM;
        cout<<"Número:"<<endl;
        cin>>N;


    do{
        d=N%10;
        N=N/10;

            if(nr==1){
             nM=d;
             nm=d;
            }
            else if(d>nM){
                nM=d;
            }
            else if( d<nm){
                nm=d;
            }
            nr++;

    }
    while(N!=0);
    cout<<"Maior digito "<<nM<<endl;
    cout<<"Menor digito "<<nm<<endl;
return 0;

}
