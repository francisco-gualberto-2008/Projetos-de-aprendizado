#include <iostream>
using namespace std;

int main() {
    setlocale(LC_ALL, "portuguese");

    char sx;
    float alt,somaH=0,somaM=0;
    int contH=0,contM=0;

    cout<<"Digite a altura (em cm, ou um valor negativo para encerrar):"<<endl;
    cin>>alt;

    while(alt>=0) {
        do {
            cout<<"Digite o sexo (M para masculino, F para feminino):"<<endl;
            cin>>sx;
            if(sx != 'M' and sx != 'm' and sx != 'F' and sx != 'f') {
                cout << "Sexo INVÁLIDO. Tente novamente." << endl;
            }
        } while (sx != 'M' and sx != 'm' and sx != 'F' and sx != 'f');

        if (sx == 'M' or sx == 'm') {
            somaH += alt;
            contH++;
        } else if (sx == 'F' or sx == 'f') {
            somaM += alt;
            contM++;
        }

        cout<<"Digite a altura (em cm, ou um valor negativo para encerrar):"<<endl;
        cin>>alt;
    }

    if(contH>0) {
        cout<<"Média de altura dos homens:"<<somaH/contH<<" cm"<<endl;
    } else {
        cout<<"Nenhum homem foi registrado."<<endl;
    }

    if (contM>0) {
        cout<<"Média de altura das mulheres: "<<somaM/contM<<" cm"<<endl;
    } else {
        cout<<"Nenhuma mulher foi registrada."<<endl;
    }

    return 0;
}