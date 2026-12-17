#include <iostream>
using namespace std;

int main(){
    float r,c,a, pi;
    pi = 3.14;
    cout<<"inserisci il raggio del tuo cerchio\n";
    cin>>r;
    
    c=2*pi*r;
    
    a = pi*(r*r);
    
    cout<<"l'area del tuo cerchio è "<<a<<endl;
    
    cout<<"la circonferenza del tuo cerchio è "<<c<<endl;
    
}