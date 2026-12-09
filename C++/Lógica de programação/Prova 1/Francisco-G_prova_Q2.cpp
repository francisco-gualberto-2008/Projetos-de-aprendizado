#include <iostream>;
using namespace std;
int main(){
float m1,m5,m10,m25,m50,M1;
double Te,Pg,Mg,Km;

cout<<"Media de combustivel por Km ";
cin>>Mg;

cout<<"Valor do litro do combustivel ";
cin>>Pg;

cout<< "Moedas de 1 centavo ";
cin>>m1;

cout<<"Moedas de 5 centavos ";
cin>> m5;

cout<<"Moedas de 10 centavos ";
cin>> m10;

cout<<"Moedas de 25 centavos ";
cin>> m25;

cout<<"Moedas de 50 centavos ";
cin>> m50;

cout<<"Moedas de 1 Real ";
cin>>M1;

Te=m1*0.01+m5*0.05+m10*0.1+m25*0.25+m50*0.5+M1;

Km=(Te/Pg)*Mg;

cout<<"Kilometros passiveis de rodar "<<Km<<endl;
cout<<"Valor economizado "<<Te<<endl;

return 0;
}


