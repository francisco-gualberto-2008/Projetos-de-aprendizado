#include<iostream>
#include<string>
using namespace std;
int main(){
        setlocale(LC_ALL, "portuguese");
        float tam=5,media,soma=0,nota[5];
        string aluno[5];
        for(int i=0;i<tam;i++){
            cout<<"Nota: "<<(i+1)<<" ";
            cin>>nota[i];
            soma+=nota[i];
            fflush(stdin);
            cout<<"Nome do meliante "<<(i+1)<<" ";
            getline(cin, aluno[i]);
        }
        media=soma/tam;

        for(int i=0;i<tam;i++){
            if(nota[i]>media){
                cout<<nota[i]<<" do aluno "<<aluno[i]<<" é maior que a média"<<endl;
            }

            else if(nota[i]<media){
                cout<<nota[i]<<" do aluno "<<aluno[i]<<" é menor que a média"<<endl;
            }

        }


 return 0;
}
