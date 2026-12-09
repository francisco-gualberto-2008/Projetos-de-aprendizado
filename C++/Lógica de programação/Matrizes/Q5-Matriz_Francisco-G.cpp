#include<iostream>
#include<Ctime>
#include<Cstdlib>
using namespace std;
int main(){
    setlocale(LC_ALL,"portuguese");
    int h=3,v=5,x;
    double Matriz[v][h],M1=0,M2=0,M3=0,M4=0,M5=0;
    bool aleatorio;
    cout<<"Unhas das mãos\nUnhas dos pés\n Serviço de podologia"<<endl;
    cout<<"Preencha a matriz"<<endl;
    cout<<"0 Manualmente \n1 Aletório"<<endl;
    cin>>aleatorio;
    if(aleatorio==false){
        for(int i=0;i<v;i++){
            for(int j=0;j<h;j++){
                cout<<"Quantos clentes a manicuri "<<(i+1)<<" atendeu em ";
                switch(i){
                case 0:
                    cout<<"unhas das mãos?"<<endl;
                break;
                case 1:
                    cout<<"unhas dos pés?"<<endl;
                break;
                case 2:
                    cout<<"serviço de podologia?"<<endl;
                break;
                }
                cin>>Matriz[i][j];
            }
        }
    }
    else{
        for(int i=0;i<v;i++){
            for(int j=0;j<h;j++){
                    Matriz[i][j]=rand()%101;
                }
            }
    }
    cout<<"Tabela de atendimentos"<<endl<<endl;
    cout<<"Valor     |       10R$   15R$   30R$  "<<endl;
    for(int i=0;i<v;i++){
            cout<<"Manicuri "<<(i+1)<<"|  ";
        for(int j=0;j<h;j++){
            cout<<"   ";
            if(Matriz[i][j]>=-999 and Matriz[i][j]<=999){
                cout<<" ";
            }
            if(Matriz[i][j]>=-99 and Matriz[i][j]<=99){
                cout<<" ";
            }
            if(Matriz[i][j]>=-9 and Matriz[i][j]<=9){
                cout<<" ";
            }
            cout<<Matriz[i][j];
        }

        cout<<endl;
    }
    for(int i=0;i<v;i++){
        for(int j=0;j<h;j++){
            if(j==0){
            Matriz[i][j]=Matriz[i][j]*5;
            }
            else if(j==1){
            Matriz[i][j]=Matriz[i][j]*7.5;
            }
            else if(j==2){
            Matriz[i][j]=Matriz[i][j]*15;
            }
        }
    }

    cout<<"Tabela de rendimento bruto"<<endl<<endl;
    cout<<"          |                              "<<endl;
    for(int i=0;i<v;i++){
            cout<<"Manicuri "<<(i+1)<<"|  ";
        for(int j=0;j<h;j++){
            cout<<"   ";
            if(Matriz[i][j]>=-9999 and Matriz[i][j]<=9999){
                cout<<" ";
            }
            if(Matriz[i][j]>=-999 and Matriz[i][j]<=999){
                cout<<" ";
            }
            if(Matriz[i][j]>=-99 and Matriz[i][j]<=99){
                cout<<" ";
            }
            if(Matriz[i][j]>=-9 and Matriz[i][j]<=9){
                cout<<" ";
            }
            cout<<Matriz[i][j]<<"R$";
        }

        cout<<endl;
    }
    for(int i=0;i<v;i++){
        for(int j=0;j<h;j++){
            switch(i){
                case 0:
                    M1=M1+(Matriz[i][j]/2);
                break;
                case 1:
                    M2=M2+(Matriz[i][j]/2);
                break;
                case 2:
                    M3=M3+(Matriz[i][j]/2);
                break;
                case 3:
                    M4=M4+(Matriz[i][j]/2);
                break;
                case 4:
                    M5=M5+(Matriz[i][j]/2);
                break;
            }
        }
    }
cout<<endl;
cout<<"Salário da manicuri 1 | "<<M1<<"R$"<<endl;
cout<<"Salário da manicuri 2 | "<<M2<<"R$"<<endl;
cout<<"Salário da manicuri 3 | "<<M3<<"R$"<<endl;
cout<<"Salário da manicuri 4 | "<<M4<<"R$"<<endl;
cout<<"Salário da manicuri 5 | "<<M5<<"R$"<<endl;

}
