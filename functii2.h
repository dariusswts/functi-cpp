#ifndef functii2.h
#define functii2.h
#include <iostream>
#include <fstream>
using namespace std;
// sa se verifica daca un numar este palindrom
//121
//todo functie ce returneaza inversul unui numar
int  inversNumar(int n){
    int inv=0;
    while(n>0){
        int cifra=n%10;
        inv =inv*10+n%10;
        n/=10;
    }
    return inv;
}

bool estePalindrom(int n){

return n==inversNumar(n);

}
void ex1(){
    int n;
    cin>>n;
    if(estePalindrom(n))
        cout<<"Palindrom"<<endl;
    else
        cout<<"Nu este palindrom"<<endl;
}

//1234 =>10=>1
//999999999=>36=->9
// functie ce calculeaza suma cifrelor unui numar
int sumaCifre(int n){
    int s=0;
    while(n>0){
        int c=n%10;
        s=s+c;
        n/=10;
    }
    return s;
}



//todo  cifra de control
int cifraControl(int n){

    int sumaC=sumaCifre(n);

     while(sumaC>=10){
        sumaC=sumaCifre(sumaC);
     }
     return sumaC;
}
void ex2(){
    int n;
    cin>>n;
    cout<<"cifra de control este:"<<cifraControl(n)<<endl;

}



//se intruc n numere de la tastatura sa se afiseza numaruk ce are  cifra  de control maxima

int cifraControlMaxx(int n){
    int y;
    int x;
    int maxNR=0;
    cout<<"introdu un numar"<<endl;
    cin>>y;
    int maximControl=-1;
    for(int i;i<n;i++){
        cin>>x;
        int cifracontrol=cifraControl(x);
        if(cifracontrol>maximControl){
            maximControl=cifracontrol;
            maxNR=cifracontrol;
        }
    }
    cout<<"Numarul cu cifra de control cea mai mare este"<<maxNR<<endl;




}



#endif // functii2.h
