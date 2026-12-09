#include<iostream>
using namespace std;
int main()
{
setlocale(LC_ALL,"portuguese");
        
        double Vkb,Vmb;
        int Qf;
        cout<< "Digite o tamanho das fotos em KB " <<endl;
        cin>>Vkb;
        
Vmb=Vkb/1024;        
Qf=588/Vmb;
        
        cout<<"Quantidade de fotos armasenaveis "<<Qf<<endl;       
        
        
        
 return 0;
}