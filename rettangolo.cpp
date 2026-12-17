#include <iostream>
using namespace std;

int main(){
    int b,h,p,a;
    cout<<"inserisci il valore della base del tuo rettangolo\n";
    cin>> b;
    cout<<"inserisci il valore dell'altezza del tuo rettangolo\n";
    cin>> h;
    p=(h*2)+(b*2);
    a=h*b;
    cout<<"l'area del tuo rettangolo è "<<a<<endl;
    cout<<"il perimetro del tuo rettangolo è "<< p<<endl;
}