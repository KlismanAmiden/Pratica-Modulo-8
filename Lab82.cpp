#include <iostream>
using namespace std;

void trocar(int* a, int* b){
    int temp = *a;
    *a = *b;
    *b = temp;
}

int main(){
    int a,b;
    cout<<"Digite dois valores de: \n";
    cout<<"A: ";
    cin>>a;
    cout<<"\n"<<"B: ";
    cin>>b;
    
    trocar(&a,&b);
    
    cout<<"\n"<<"Numeros invertidos "<<"\n";
    cout<<"A: "<<a<<"\n";
    cout<<"B: "<<b<<"\n";
    
    int x = 10;
    cout<<"Endereço da variavel x: "<<&x<<"\n";
    int* p = &x;
    cout<<"Variavel p: "<<*p<<"\n";
    cout<<"Variavel x: "<<x<<"\n";
    
    return 0;
} 