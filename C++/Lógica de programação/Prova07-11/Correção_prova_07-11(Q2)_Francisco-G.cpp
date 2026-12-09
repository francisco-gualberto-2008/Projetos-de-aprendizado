#include<iostream>
using namespace std;
int main(){

            setlocale(LC_ALL, "portuguese");
            int i,Mn,mn,n,s,media;
            string MN,mN,N;

        for(i=0;i<30;i++){

                fflush(stdin);
                cout<<"Nome do aluno:"<<endl;
                    getline(cin,N);
                cout<<"Nota do aluno:"<<endl;
            do{
                cin>>n;
                if(n<0 or n>100){
                    cout<<"Nota INVÁLIDA"<<endl;
                }
            }
            while(n<0 or n>100);

            if(i==0){
                Mn=n;
                mn=n;
                MN=N;
                mN=N;
            }
            else if(n>Mn){
                Mn=n;
                MN=N;
            }
            else if(n<mn){
                mn=n;
                mN=N;
            }
            s=s+n;


        }
        media=s/i;
        cout<<"O aluno "<<MN<<" teve a maior nota com "<<Mn<<" pontos"<<endl;
        cout<<"O aluno "<<mN<<" teve a menor nota com "<<mn<<" pontos"<<endl;
        cout<<"soma das notas: "<<s<<endl;
        cout<<"Média das notas: "<<media<<endl;

return 0;
}
