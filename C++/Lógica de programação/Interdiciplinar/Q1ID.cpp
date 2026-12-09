#include<iostream>
using namespace std;
int main()
{
setlocale (LC_ALL,"portuguese");

    float om,oim,vlsm,vlran,vlrm;
    cout<<"digite o pre�o do ônibus municipal e intermunicipal"<<endl;
    cin>>om>>oim;
    vlsm=2*(5*om+5*oim);
    vlrm=4*vlsm;
    vlran=12*vlrm;
    cout<<"o valor pago por semana será "<<vlsm<<endl;
    cout<<"o valor pago por mês será "<<vlrm<<endl;
    cout<<"o valor pago por ano será "<<vlran<<endl;
    cout<<"sim, multiplicando o valor a ser pago por semana pelo numero de semanas no mês e pelo número de meses por ano"<<endl;
    cout<<"valor do transporte municipal e intermunicipal, e valor pago por semana, mes e ano"<<endl;



}