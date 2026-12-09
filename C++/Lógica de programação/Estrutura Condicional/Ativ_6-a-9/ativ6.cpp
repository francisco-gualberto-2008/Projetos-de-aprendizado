#include <iostream>
using namespace std;

int main()

{
    setlocale(LC_ALL,"portuguese");
    int Op;
    double R,N1,N2;

   cout<<" Digite os Números da operação "<<endl;
   cin>>N1;
   cin>>N2;

     cout<<" Digite:"<<endl;
     cout<<" 1 para Soma"<<endl;
     cout<<" 2 para Subtração"<<endl;
     cout<<" 3 para Multiplicação"<<endl;
     cout<<" 4 para Divisão"<<endl;
     cout<<"               ";
     cin>>Op;

    switch(Op){

        case 1:
            R=N1+N2;
            cout<<" Resultado "<<R<<endl;
            break;

        case 2:
            R=N1-N2;
            cout<<" Resultado "<<R<<endl;

        case 3:
            R=N1*N2;
            cout<<" Resultado "<<R<<endl;

        case 4:
            R=N1/N2;
            cout<<" Resultado "<<R<<endl;

    }


return 0;
}
