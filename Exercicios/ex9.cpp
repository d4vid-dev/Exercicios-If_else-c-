#include <iostream>   
#include <cmath>      
using namespace std;  


int main() {
    
    double n1, n2, n3, n4;

    cout << "Digite o primeiro numero: ";
    cin >> n1;
    cout << "Digite o segundo numero: ";
    cin >> n2;
    cout << "Digite o terceiro numero: ";
    cin >> n3;
    cout << "Digite o quarto numero: ";
    cin >> n4;


    double maior = n1;
    double menor = n1;

    if (n2 > maior) maior = n2;
    if (n3 > maior) maior = n3;
    if (n4 > maior) maior = n4;


    if (n2 < menor) menor = n2;
    if (n3 < menor) menor = n3;
    if (n4 < menor) menor = n4;

    double media = (n1 + n2 + n3 + n4) / 4.0;

    cout << "O maior numero eh: " << maior << endl;
    cout << "O menor numero eh: " << menor << endl;
    cout << "A media aritmetica eh: " << media << endl;

    return 0; 
}

