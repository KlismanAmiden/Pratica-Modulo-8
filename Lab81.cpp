#include <iostream>
using namespace std;

int main(){
    
    int array[10];
    int soma = 0;
    int maior = 0;
    cout<<"Digite 10 numeros: \n";
    for(int i = 0; i < 10; i++){
        int num;
        cin>>num;
        
        array[i] = num;
    }
    //Lendo o Array
    cout<<"Array: ";
    for(int i = 0;i < 10;i++){
        
        if(i != 9){
        cout<<array[i]<<",";
        }
        else{
             cout<<array[i];
        }
    }
    //Somando o Array
     for(int i = 0;i < 10;i++){
         soma += array[i];
     }
     cout<<"\n""Soma do array: "<<soma<<"\n";
     //Maior valor no Array
     for(int i = 0;i < 10;i++){
         
         if(maior < array[i]){
             maior = array[i];
         }
     }
    cout<<"Maior número: "<<maior;

}