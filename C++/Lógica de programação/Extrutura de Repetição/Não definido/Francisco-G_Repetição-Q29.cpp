#include<iostream>
using namespace std;

int main() {
    setlocale(LC_ALL, "portuguese");

    int N,f=1,i;

        cout<<"Digite um número: ";
        cin>>N;

    for (i=N;i>0;i--) {
        f=f*i;
    }

        cout<<N<< "!="<<f<<endl;

    return 0;
}
