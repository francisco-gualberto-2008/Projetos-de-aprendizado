#include <iostream>
using namespace std;
int main () { 
setlocale (LC_ALL,"portuguese");

        double N1,N2,N3;
        cout<<"Digite três números"<<endl;
        cin>>N1>>N2>>N3;

if (N3>=N1 and N3>=N2){
        if(N2>=N1){
        cout<<"crecente"<<endl<<N1<<" "<<N2<<" "<<N3<<endl;
        cout<<"decrecente"<<endl<<N3<<" "<<N2<<" "<<N1<<endl;
        }
        else{
        cout<<"crecente"<<endl<<N1<<" "<<N2<<" "<<N3<<endl;
        cout<<"decrecente"<<endl<<N3<<" "<<N2<<" "<<N1<<endl;
        }
}        
else if (N2>=N1 and N2>=N3){
        if (N3>=N1){
        cout<<"crecente"<<endl<<N1<<" "<<N3<<" "<<N2<<endl;
        cout<<"decrecente"<<endl<<N2<<" "<<N3<<" "<<N1<<endl;
        }        
        else{
        cout<<"crecente"<<endl<<N3<<" "<<N1<<" "<<N2<<endl;
        cout<<"decrecente"<<endl<<N2<<" "<<N1<<" "<<N3<<endl;
        }
}        
else if (N1>=N2 and N1>=N3){
        if(N3>=N2){
        cout<<"crecente"<<endl<<N2<<" "<<N3<<" "<<N1<<endl;
        cout<<"decrecente"<<endl<<N1<<" "<<N3<<" "<<N2<<endl;
        }
        else{
        cout<<"crecente"<<endl<<N3<<" "<<N2<<" "<<N1<<endl;
        cout<<"decrecente"<<endl<<N1<<" "<<N2<<" "<<N3<<endl;
        }
}
else{
cout<<"ERRO"<<endl;
}





return 0;
}