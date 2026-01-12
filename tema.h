#ifndef tema.h
#define tema.h
#include <iostream>
#include <fstream>
using namespace std;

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


//Se dau n numere întregi. Calculaţi cel mai mare dintre cele n numere date.
int gasesteMaximul(int n) {
    int numar, maxim;

    cin >> numar;
    maxim = numar;

    for (int i = 1; i < n; ++i) {
        cin >> numar;
        if (numar > maxim) {
            maxim = numar;
        }
    }

    return maxim;
}
void solutieEx3(){
    int n;
    cout << "Introdu numarul de elemente: ";
    cin >> n;

    cout << "Introdu cele " << n << " numere: ";
    int maxim = gasesteMaximul(n);

    cout << "Cel mai mare numar este: " << maxim << endl;




}





//Se dau n numere întregi. Calculaţi cel mai mic dintre cele n numere date.
int gasesteMinimul(int n) {
    int numar, minim;

    cin >> numar;
    minim = numar;

    for (int i = 1; i < n; ++i) {
        cin >> numar;
        if (numar < minim) {
            minim = numar;
        }
    }

    return minim;
}
void rezolvare1(){
    int n;
    cout << "Introdu numarul de elemente: ";
    cin >> n;

    cout << "Introdu cele " << n << " numere: ";
    int minim = gasesteMinimul(n);

    cout << "Cel mai mic numar este: " << minim << endl;


}





//Se dau n numere naturale. Calculaţi suma dintre cel mai mare și cel mai mic număr dat.
int sumaMinMax(int n) {
    int numar, minim, maxim;

    cin >> numar;
    minim = maxim = numar;

    for (int i = 1; i < n; ++i) {
        cin >> numar;
        if (numar < minim) minim = numar;
        if (numar > maxim) maxim = numar;
    }

    return minim + maxim;
}
void rezolvare2(){
    int n;
    cout << "Introdu numarul de elemente: ";
    cin >> n;

    cout << "Introdu cele " << n << " numere: ";
    int suma = sumaMinMax(n);

    cout << "Suma dintre minim si maxim este: " << suma << endl;


}





//Scrieți un program care citește un număr natural nenul n și care calculează suma tuturor numerelor distincte prefixe pentru n.
int sumaPrefixe(int n) {
    int suma = 0;
    int p = 1;
    int temp = n;


    while (temp >= 10) {
        p *= 10;
        temp /= 10;
    }


    while (p > 0) {
        suma += n / p;
        n = n % p;
        p /= 10;
    }

    return suma;
}
void rezolvare3(){
    int n;
    cout << "Introdu un numar natural nenul: ";
    cin >> n;

    int rezultat = sumaPrefixe(n);
    cout << "Suma prefixelor este: " << rezultat << endl;


}






//Se citește un număr natural n. Să se determine suma divizorilor săi.
int sumaDivizori(int n) {
    int suma = 0;
    for (int d = 1; d <= n; ++d) {
        if (n % d == 0) {
            suma += d;
        }
    }
    return suma;
}
void rezolvare4(){
    int n;
    cout << "Introdu un numar natural: ";
    cin >> n;

    int suma = sumaDivizori(n);
    cout << "Suma divizorilor lui " << n << " este: " << suma << endl;








}






//Se citește un număr natural n. Să se determine suma divizorilor impari ai săi.
int sumaDivizoriImpari(int n) {
    int suma = 0;
    for (int d = 1; d <= n; d += 2) {
        if (n % d == 0) {
            suma += d;
        }
    }
    return suma;
}
void rezolvare5(){
    int n;
    cout << "Introdu un numar natural: ";
    cin >> n;

    int suma = sumaDivizoriImpari(n);
    cout << "Suma divizorilor impari ai lui " << n << " este: " << suma << endl;



}





//Se citește un număr natural n. Să se determine suma divizorilor pari ai săi.
int sumaDivizoriPari(int n) {
    int suma = 0;
    for (int d = 2; d <= n; d += 2) {
        if (n % d == 0) {
            suma += d;
        }
    }
    return suma;
}
void rezolvare6(){
    int n;
    cout << "Introdu un numar natural: ";
    cin >> n;

    int suma = sumaDivizoriPari(n);
    cout << "Suma divizorilor pari ai lui " << n << " este: " << suma << endl;


}





//Se citește un număr natural n. Să se determine suma divizorilor pari ai săi.
void rezolvare8(){
    int n;
    cout << "Introdu un numar natural: ";
    cin >> n;

    int suma = sumaDivizoriPari(n);
    cout << "Suma divizorilor pari ai lui " << n << " este: " << suma << endl;

}






//Se citește un număr natural n. Să se determine câți divizori pari are acest număr.
int numarDivizoriPari(int n) {
    int count = 0;
    for (int d = 1; d <= n; ++d) {
        if (n % d == 0 && d % 2 == 0) {
            count++;
        }
    }
    return count;
}
void rezolvare9(){
    int n;
    cout << "Introdu un numar natural: ";
    cin >> n;

    int rezultat = numarDivizoriPari(n);
    cout << "Numarul divizorilor pari ai lui " << n << " este: " << rezultat << endl;


}






//Se citește n număr natural. Calculați suma numerelor naturale mai mici sau egale cu n.
int sumaPanaLaN(int n) {
    int suma = 0;
    for (int i = 1; i <= n; ++i) {
        suma += i;
    }
    return suma;
}
void rezolvare10(){
    int n;
    cout << "Introdu un numar natural: ";
    cin >> n;

    int rezultat = sumaPanaLaN(n);
    cout << "Suma numerelor de la 1 la " << n << " este: " << rezultat << endl;


}






//Se citesc numere de la tastatură până la apariția lui zero. Să se determine maximul lor.
int rezolvare() {
    int x;
    cin >> x;
    if (x == 0) return 0;

    int max_val = x;
    while (true) {
        cin >> x;
        if (x == 0) break;
        if (x > max_val) max_val = x;
    }
    return max_val;
}
void rezolvare11(){
    cout << "Maximul numerelor citite este: " << rezolvare() << "\n";

}





//Se citesc numere de la tastatură până la apariția lui zero. Să se determine minimul celor pozitive.
int minimPozitiv() {
    int x;
    int minPoz = 0;

    while (true) {
        cin >> x;
        if (x == 0) break;
        if (x > 0 && (minPoz == 0 || x < minPoz)) {
            minPoz = x;
        }
    }

    return minPoz;
}
void rezolvare12(){
    int rezultat = rezolvare();
    if (rezultat == 0)
        cout << "Nu s-au introdus numere pozitive.\n";
    else
        cout << "Minimul numerelor pozitive este: " << rezultat << "\n";

}






//Se dă un număr natural nenul n. Calculați suma cifrelor lui n care sunt mai mari sau egale cu 3 și mai mici sau egale cu 7.
int sumaCifre37(int n) {
    int suma = 0;
    while (n > 0) {
        int cifra = n % 10;
        if (cifra >= 3 && cifra <= 7) {
            suma += cifra;
        }
        n /= 10;
    }
    return suma;
}
void rezolvare13(){
     int n;
    cin >> n;
    cout << sumaCifre37(n) << "\n";

}






//Să se scrie un program care să determine numărul de cifre ale unui număr natural citit de la tastatura.
void rezolvare15(){
    int n;
    cin >> n;
    cout << cifreNumar(n) << "\n";

}






//Să se scrie un program care să determine numărul de cifre pare și numărul de cifre impare ale unui număr natural citit de la tastatură.
void rezolvare16(){
    int n;
    cin>>n;
    cout<<cifrePare(n)<<endl;
    cout<<cifreImpare(n)<<endl;

}





//Să se scrie un program care să determine cea mai mare cifră a unui număr natural citit de la tastatură.
int cifraMaxima(int n) {
    int maxCifra = 0;
    if (n == 0) return 0;

    while (n > 0) {
        int cifra = n % 10;
        if (cifra > maxCifra) {
            maxCifra = cifra;
        }
        n /= 10;
    }
    return maxCifra;
}
void rezolvare17(){
    int n;
    cin >> n;
    cout << cifraMaxima(n) << "\n";

}





//Dat numărul natural n, să se determine cel mai mare număr de trei cifre conținut în n.
int celMaiMareNumar3Cifre(int n) {
    int maxNumar = -1;


    if (n < 100) return -1;

    while (n >= 100) {
        int ultimele3 = n % 1000;
        if (ultimele3 > maxNumar) {
            maxNumar = ultimele3;
        }
        n /= 10;
    }

    return maxNumar;
}
void rezolvare18(){
        int n;
    cin >> n;
    int rezultat = celMaiMareNumar3Cifre(n);

    if (rezultat == -1)
        cout << "Numarul nu contine niciun numar de 3 cifre.\n";
    else
        cout << "Cel mai mare numar de 3 cifre este: " << rezultat << "\n";


}





//Se dă un număr natural n. Determinaţi cea mai mare cifră pară a sa.
int ceaMaiMareCifraPara(int n) {
    int maxPara = -1;

    if (n == 0) return 0;

    while (n > 0) {
        int cifra = n % 10;
        if (cifra % 2 == 0 && cifra > maxPara) {
            maxPara = cifra;
        }
        n /= 10;
    }

    return maxPara;
}
void rezolvare19(){
    int n;
    cin >> n;
    int rezultat = ceaMaiMareCifraPara(n);
    if (rezultat == -1)
        cout << "Nu exista cifre pare.\n";
    else
        cout << "Cea mai mare cifra para este: " << rezultat << "\n";


}





//Scrieți un program care citește un număr natural n și o cifră k. Programul va calcula produsul P al cifrelor lui n diferite de cifra k.
int produsFaraCifra(int n, int k) {
    int produs = 1;
    bool existaCifraDiferita = false;

    if (n == 0) {
        if (k != 0) return 0;
        else return 1;
    }

    while (n > 0) {
        int cifra = n % 10;
        if (cifra != k) {
            produs *= cifra;
            existaCifraDiferita = true;
        }
        n /= 10;
    }

    if (!existaCifraDiferita) return 1;

    return produs;
}
void rezolvare20(){
    int n, k;
    cin >> n >> k;
    cout << produsFaraCifra(n, k) << "\n";

}















#endif // tema.h
