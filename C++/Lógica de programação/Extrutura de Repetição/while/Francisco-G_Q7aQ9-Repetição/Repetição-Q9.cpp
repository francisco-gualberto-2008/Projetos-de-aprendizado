#include<iostream>
using namespace std;
int main(){

            setlocale(LC_ALL, "portuguese");
            int Cq=0,Cp=0,Cm=0,nulo=0,voto;

        do{
                cout<<"|Digite:                 |"<<endl;
                cout<<"|1 para chapa quente     |"<<endl;
                cout<<"|2 para pão na chapa     |"<<endl;
                cout<<"|3 para chapa mista      |"<<endl;
                cout<<"|0 para finalizar votação|"<<endl;
                cout<<"|Qualquer outro caractere|"<<endl;
                cout<<"|fará o voto nulo        |"<<endl;
                cin>>voto;
                cout<<endl;

        if(voto==1){
                Cq=Cq+1;
        }
        else if(voto==2){
                Cp=Cp+1;
        }
        else if(voto==3){
                Cm=Cm+1;
        }
        else if(voto!=0 and voto!=1 and voto!=2 and voto!=3){
                nulo=nulo+1;
        }
    }
    while(voto!=0);

                cout<<"Total de votos:"<<endl;
                cout<<"Chapa quente: "<<Cq<<endl;
                cout<<"Pão na chapa: "<<Cp<<endl;
                cout<<"Chapa mista: "<<Cm<<endl;
                cout<<"Votos nulos: "<<nulo<<endl;
                cout<<endl;
        if(Cq>Cp and Cq>Cm){
                cout<<"Chapa quente ganhou a votação"<<endl;
        }
        else if(Cp>Cq and Cp>Cm){
                cout<<"Pão na chapa ganhou a votação"<<endl;
        }
        else if(Cm>Cp and Cm>Cq){
                cout<<"Chapa mista ganhou a votação"<<endl;

        }
        else{
                cout<<"Empate"<<endl;
                cout<<"Motivo: ";

            if(Cq==Cp==Cm){
                cout<<"todos os três tiveram a mesma quantidade de votos"<<endl;
            }
            else if(Cq==0 and Cp==0 and Cm==0){
                cout<<"Não ouve votos em nenhum candidato"<<endl;
            }
            else if(Cq==Cp){
                cout<<"Chapa quente e pão na chapa tiveram a mesma quantidade de votos"<<endl;
            }
            else if(Cq==Cm){
                cout<<"Chapa quente e chapa mista tiveram a mesma quantidade de votos"<<endl;
            }
            else if(Cm==Cp){
                cout<<"Chapa mista e pão na chapa tiveram a mesma quantidade de votos"<<endl;
            }

        }


return 0;
}
