#include<iostream>
#include<Ctime>
#include<Cstdlib>
#include<iomanip>
using namespace std;
int main(){
    setlocale(LC_ALL,"portuguese");
    int h=7,v,soma=0;
    float media=0;
    cout<<"Nï¿½mero de semanas:"<<endl;
    cin>>v;
    double Matriz[v][h];
    bool aleatorio;
    cout<<"Preencha a matriz"<<endl;
    cout<<"0 Manualmente \n1 Aletï¿½rio"<<endl;
    cin>>aleatorio;
    if(aleatorio==false){
        cout<<"preencha a matriz com a produï¿½ï¿½o do dia"<<endl;
        for(int i=0;i<v;i++){
            for(int j=0;j<h;j++){
                cout<<"Semana "<<(i+1)<<" dia "<<(j+1)<<endl;
                cin>>Matriz[i][j];
                soma+=Matriz[i][j];
            }
        }
    }

    else{
        for(int i=0;i<v;i++){
            for(int j=0;j<h;j++){
                    Matriz[i][j]=rand()%1001;
                    soma+=Matriz[i][j];
            }
        }
    }
    cout<<"Tabela"<<endl<<endl;
    cout<<"                  Dia 1     Dia 2     Dia 3     Dia 4     Dia 5     Dia 6     Dia 7   "<<endl;
    for(int i=0;i<v;i++){
        cout<<"semana "<<(i+1)<<"  |  ";
        for(int j=0;j<h;j++){
            cout<<setw(10)<<Matriz[i][j];
        }
        cout<<"  "<<endl; 
    } 
    cout<<endl;
    media=soma/(v*7);
    cout<<"mÃ©dia: "<<media<<endl;
    soma=0;
    for(int i=0;i<v;i++){
        for(int j=0;j<h;j++){
            if(Matriz[i][j]>media){
                soma++;
            }
        }
    }
    cout<<"NÃºmero de dias de produÃ§ao a cima da media: "<<soma<<endl<<endl;
    cout<<"Valores de menor rendimento por semana e produçoes acima da média: "<<endl;
        cout<<"                  Dia 1     Dia 2     Dia 3     Dia 4     Dia 5     Dia 6     Dia 7   "<<endl;
        for(int i=0;i<v;i++){
            cout<<"semana "<<(i+1)<<"  |  ";
            for(int j=0;j<h;j++){
                if(Matriz[i][j]<=Matriz[i][0] and Matriz[i][j]<=Matriz[i][1] and Matriz[i][j]<=Matriz[i][2] and Matriz[i][j]<=Matriz[i][3] and Matriz[i][j]<=Matriz[i][4] and Matriz[i][j]<=Matriz[i][5] and Matriz[i][j]<=Matriz[i][6]){
                    cout<<"\033[31m" << setw(10) << Matriz[i][j]<<"\033[0m";
                }
                if(Matriz[i][j]>media){
                    cout<<"\033[32m" << setw(10) << Matriz[i][j]<<"\033[0m";
                }
                else {
                    cout<<setw(10)<<Matriz[i][j];
                }
            }
            cout<<"  "<<endl;    
        }
        cout<<endl<<"Se estiver no code blocks não vai funcionar a tabela lol"<<endl<<endl;
        for(int i=0;i<v;i++){
            cout<<"semana "<<(i+1)<<"  |  ";
            for(int j=0;j<h;j++){
                if(Matriz[i][j]<=Matriz[i][0] and Matriz[i][j]<=Matriz[i][1] and Matriz[i][j]<=Matriz[i][2] and Matriz[i][j]<=Matriz[i][3] and Matriz[i][j]<=Matriz[i][4] and Matriz[i][j]<=Matriz[i][5] and Matriz[i][j]<=Matriz[i][6]){
                    cout<<setw(10)<<"Dia "<<(i+1)<<" menor produção "<<Matriz[i][j];
                    j=h;
                } 
            }
            cout<<"  "<<endl;    
    }
}
