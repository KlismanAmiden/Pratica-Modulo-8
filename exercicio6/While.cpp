#include <iostream>
using namespace std;

int main(){
    
    int num = 0;
    int soma = 0;
    
    cout<<"Digite números para serem somados(-1 para parar): \n";
    while(num != -1){
        cin>>num;
        if(num != -1){
        soma += num;
        }
    }
    cout<<"Resultados das somas: "<<soma<<"\n";
    
    return 0;
}