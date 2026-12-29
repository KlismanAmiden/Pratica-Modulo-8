#include <iostream>
using namespace std;

int main(){
    
    int num;
    int soma = 0;
    cout<<"Digite 5 números para serem somados: \n"
    for(int i = 0; i < 5;i++){
        cin>>num;
        soma += num;
    }
    cout<<"Resultados das somas: "<<soma<<"\n";
    
    return 0;
}