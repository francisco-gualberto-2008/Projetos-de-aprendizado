#include <iostream>
#include <string>
#include<windows.h>
using namespace std;

int main() {
    setlocale(LC_ALL, "portuguese");

    int N;
    string F;

    cout<<"Frase a ser impressa:"<<endl;
    getline(cin, F);

    cout<<"Digite a quantidade de vezes a imprimir:"<< endl;
    cin>>N;
    for (int V=1;V<=N;V++) {
        Sleep (30);
        cout<<V<< "   "<<F<<endl;
    }

    cout<<"FIM"<<endl;
    return 0;
}
