#include <iostream>
#include<cmath>
using namespace std;

int main() {
    int Am,Bm,Cm2,Cm,Km,Mp,Tm,Tkm,Kmp,V;
     
     cout<<"Km a Percorrer ";
     cin>>Kmp;
     
    cout << "Lado A em Metros ";
    cin >> Am;

   cout << "Lado B em Metros ";
    cin >> Bm;
    
  Cm2=pow(Am, 2)+pow(Bm, 2);
    
   Cm=sqrt(Cm2);
   
   
   Tm=Cm+Bm+Am;
   
      
     Tkm=Tm/1000  ;
         
   V=Kmp/Tkm;
  
  
    cout << "Voltas a Fazer  " << V<< endl;
            
            
            

    return 0;
}