#include<iostream>
#include<string>
using namespace std;
int main() {
setlocale (LC_ALL, "portuguese");

        string U;
        double b,kb,mb,gb,tb,V;
        cout<<"A unidade de medida será:"<<endl;
        cin>>U;
        cout<<"O valor da unidade de medida será"<<endl;
        cin>>V;
        
if (U=="KB"){
  b=V*8*1024;
  mb=V/1024;
  gb=V/1048576;
  tb=V/1073741824;
        cout<<"Valor em:"<<endl;
        cout<<"bit "<<b<<endl;
        cout<<"MB "<<mb<<endl;
        cout<<"GB "<<gb<<endl;
        cout<<"TB "<<tb<<endl;
}
else if (U=="MB"){
  b=V*8*1048576;
  kb=V*1024;
  gb=V/1024;
  tb=V/1048576;
        cout<<"Valor em:"<<endl;
        cout<<"bit "<<b<<endl;
        cout<<"KB "<<kb<<endl;
        cout<<"GB "<<gb<<endl;
        cout<<"TB "<<tb<<endl;
}
else if (U=="GB"){
  b=V*8*1073741824;
  kb=V*1048576;
  mb=V*1024;
  tb=V/1024;
        cout<<"Valor em:"<<endl;
        cout<<"bit "<<b<<endl;
        cout<<"KB "<<kb<<endl;
        cout<<"MB "<<mb<<endl;
        cout<<"TB "<<tb<<endl;
}
else if (U=="TB"){
  b=V*8*1024*1024*1024*1024;
  kb=V*1024*1024*1024;
  mb=V*1024*1024;
  gb=V*1024;
        cout<<"Valor em:"<<endl;
        cout<<"bit "<<b<<endl;
        cout<<"KB "<<kb<<endl;
        cout<<"MB "<<mb<<endl;
        cout<<"GB "<<gb<<endl;
}
else{
cout<<"ERRO"<<endl;
cout<<"Unidade de medida inválida"<<endl;

}
return 0;
}