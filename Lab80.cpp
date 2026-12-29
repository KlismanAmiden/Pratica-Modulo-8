#include <iostream>
using namespace std;

int somar(int a, int b){
    return a+b;
}

int fatorial(int i){
    if(i <= 1){
        return 1;
    }
    return i * fatorial(i - 1);
}

int main(){
    int num1,num2,num3,resultado;
    
    cout<<"Digite 2 numeros para soma: \n";
    cin>>num1;
    cin>>num2;
    
    resultado = somar(num1,num2);
    
    cout<<"Resultado da Soma: "<<resultado<<"\n";
    
    cout<<"Digite um numero para fatorar: \n";
    cin>>num3;
    
    resultado = fatorial(num3);
    
    cout<<"Resultado da Fatoração: "<<resultado;
    
    
    return 0;
}