#ifndef functii.h
#define functii.h
#include <iostream>
#include <fstream>
using namespace std;

//functie ce returneazxa numarul de cifre al unui numar
// parametrii : int
// tip returnat int


int sumaCifre(int n){
    int s=0;
    while(n!=0){
        int c=n%10;
        s=s+c;
        n=n/10;
    }
    return s;
}

//functie ce calculeaza suma elementelor pare
int sumaPar(int n){
   int s=0;
   while(n>0){
        int c=n%10;
        if(c%2==0)
            s=s+c;
        n=n/10;

   }
   return s;
}


//functie ce calculeaza suma elementelor impare
int sumaImpare(int n){

   return sumaCifre(n)-sumaPar(n);
}

int cifreNumar(int n){
    int contor=0;
    if (n==0){
        contor=1;
    }else{
        while(n>0){
            contor++;
            n=n/10;
        }

    }
return contor;
}

int cifrePare(int n){
 int contorP=0;
 if(n==0){
    contorP=1;
 }else{
     while(n>0){
        int cifra = n%10;
        if(cifra%2==0)
            contorP++;
        n=n/10;
     }
}
return contorP;
}

int cifreImpare(int n){

 return cifreNumar(n)-cifrePare(n);

}

//sa se introduc aun numar sa se afiseze suma cifrelor ,suma cifrelorPare si sumaCifrelorImpare
void solutie(){
    ifstream citire("data.txt");
    int n;
    citire>>n;
    cout<<n<<endl;
    int s=sumaCifre(n);
    int sp=sumaPar(n);
    int si=sumaImpare(n);
    cout<<"suma cifrelor este:"<<s<<endl;
    cout<<"suma cifrelor pare este:"<<sp<<endl;
    cout<<"suma cifrelor impare este:"<<si<<endl;
}

void solutieEx1(){
   ifstream citire("data.txt");
   int n;
   citire>>n;
   cout<<n<<endl;
   int cateCifre=cifreNumar(n);
   int pare=cifrePare(n);
   int impare=cifreImpare(n);
   cout<<cateCifre<<endl;
   cout<<pare<<endl;
   cout<<impare<<endl;
}

//functie invers numar
int invers(int n){
    int inv=0;
    while(n!=0){
        int cifra =n%10;
        inv=inv*10+cifra;
        n=n/10;
    }

    return inv;
}

//se introduc n numere de la tastatura sa se afiseze inverul fieacarui numar introdus
void solutieEx2(){
int n;
cout<<"cate numere vrei sa introduci"<<endl;
cin>>n;

for(int i=1;i<=n;i++){
    int x;
    cout<<"Numarul"<<i<<":";
    cin>>x;
    cout<<"inversul lui "<<x<<"este:"<<invers(x)<<endl;
}
}









#endif // functii.h
