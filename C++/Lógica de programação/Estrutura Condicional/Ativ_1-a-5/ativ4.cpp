#include <iostream>
using namespace std;
int main() {

float cf, I;
cout<<"digite o valor de fabrica do carro ";
cin>>cf;

if (cf<=30000)
{I=cf+cf*0.1;
cout<<I<<endl;}

else if (cf>30000 and cf<=60000)
{I=cf+cf*0.15+cf*0.05;
cout<<I<<endl;}

else if (cf>60000 and cf <=100000)
{I=cf+cf*0.2+cf*0.15;
cout<<I<<endl;}

else if (cf>100000)
{I=cf+cf*0.25+cf*0.2;
cout<<I<<endl;}



return 0;

}
