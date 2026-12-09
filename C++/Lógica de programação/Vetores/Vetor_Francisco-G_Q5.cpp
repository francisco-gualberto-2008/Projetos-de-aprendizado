#include <iostream>
using namespace std;

int main(){
    setlocale(LC_ALL,"Portuguese");
    int tam,i;
    cin>>tam;
   int v[tam];
    v[0]=1;
    v[1]=1;

        for(i=2;i<tam;i++){
            v[i]=v[i-1]+v[i-2];
    }
        for(i=0;i<tam;i++){
            cout<<v[i]<<endl;
        }

    return 0;
}
