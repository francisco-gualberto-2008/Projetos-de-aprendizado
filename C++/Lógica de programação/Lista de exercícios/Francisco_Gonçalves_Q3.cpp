#include<iostream>
using namespace std;
int main(){
float n1,n2,n3,p1,p2,p3,Mp,v1,v2,v3,D,V;
cout<< "NUMERO 1 ";
cin>>n1;

cout<< "NUMERO 2 ";
cin>>n2;

cout<< "NUMERO 3 ";
cin>>n3;

cout<<"PESO 1 ";
cin>>p1;

cout<<"PESO 2 ";
cin>>p2;

cout<<"PESO 3 ";
cin>>p3;

v1=n1*p1;

v2=n2*p2;

v3=n3*p3;

D=p1+p2+p3;

V=v1+v2+v3;

Mp=V/D;


cout<<"Media Ponderada '"<<Mp<<endl;


return 0;



}















    
}