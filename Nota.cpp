#include <iostream>
using namespace std;

int main(){
    
    int num;
    string nota;
    
    for(int i = 0 ;i < 4;i++){
    cout <<"Digite um numero de 0 a 100: \n";
    cin >> num;
    
    if(num <0 || num > 100){
       cout<<"Numero invalido\n";
    }else if(num >= 90){
        nota = "A";
        cout<<"Sua nota foi: "<< nota<<"\n";
    }else if(num >= 70){
        nota = "B";
        cout<<"Sua nota foi: "<< nota<<"\n";
    }else if(num >= 50){
        nota = "C";
        cout<<"Sua nota foi: "<< nota<<"\n";
    }else{
    nota = "D";
    cout<<"Sua nota foi: "<< nota<<"\n";
    }
    
    }
    
    return 0;
}