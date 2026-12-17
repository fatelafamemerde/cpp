#include <iostream>
using namespace std;

int main() {
    
    float IVA,pd,q,civa,c;
    IVA= 22;
    
        cout<<"inserisci il prezzo del prodotto che stai acquistando \n";
        cin>> pd;
        cout<<"inserisci la quantita dello  stesso prodotto che stai acquistando \n";
        cin>> q;
    
    c=pd*q;
    civa=c*(IVA/100)+c;
          
        cout<<"il prezzo totale senza IVA è "<<c<<endl;
        cout<<"il prezzo totale con IVA compresa è "<<civa<<endl;
        
}
        

