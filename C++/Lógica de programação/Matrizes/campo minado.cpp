#include<iostream>
#include<ctime>
#include<cstdlib>
#include<iomanip>
using namespace std;
int main(){
    setlocale(LC_ALL,"portuguese");
    int v=6, h=6;
    int campo[v][h], casax, casay, bomba=0;
    string nsei[v][h];
    for(int i=0;i<v;i++){
        for(int j=0;j<h;j++){
            campo[i][j]=-2+rand()%2;
        }
    }
    for(int k=0;k<=5;k++){
        for(int i=0;i<v;i++){
            for(int j=0;j<h;j++){
                nsei[i][j]="#";
            }
        }
        cout<<"   x  0 1 2 3 4 5\n";
        cout<<"  y"<<endl;
        for(int i=0;i<v;i++){
            cout<<"  "<<i<<"  ";
            for(int j=0;j<h;j++){
                cout<<setw(2)<<nsei[i][j];
            }
            cout<<endl;
        }

        cout<<"escolha uma casa"<<endl;
        do{
            cout<<"em x: ";
            cin>>casax;
            if(casax>6 or casax<0){
                cout<<"Erro!\n";
            }
        }
        while(casax>6 or casax<0);
        do{
            cout<<"em y: ";
            cin>>casay;
            if(casay>6 or casay<0){
                cout<<"Erro!\n";
            }
        }
        while(casay>6 or casay<0);
        if(campo[casay][casax]==-1){
            cout<<"Você perdeu!\n";
            return 0;
        }
        {
            if(campo[casay-1][casax-1]==-1){
                bomba++;
            }
            if(campo[casay][casax-1]==-1){
                bomba++;
            }
            if(campo[casay+1][casax-1]==-1){
                bomba++;
            }
            if(campo[casay+1][casax]==-1){
                bomba++;
            }
            if(campo[casay+1][casax+1]==-1){
                bomba++;
            }
            if(campo[casay][casax+1]==-1){
                bomba++;
            }
            if(campo[casay-1][casax+1]==-1){
                bomba++;
            }
            if(campo[casay-1][casax]==-1){
                bomba++;
            }

            cout<<bomba<<endl;
            nsei[casay][casax] = ""+bomba;
            cout<<nsei[casay][casax]<<endl;
            cout<<"   x  0 1 2 3 4 5\n";
            cout<<"  y"<<endl;
            for(int i=0;i<v;i++){
                cout<<"  "<<i<<"  ";
                for(int j=0;j<h;j++){
                    cout<<setw(2)<<nsei[i][j];
                }
                cout<<endl;
            }
        }
        cout<<endl<<endl;
    }
}
