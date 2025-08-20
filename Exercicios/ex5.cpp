#include <iostream>   
#include <cmath>      
using namespace std;  

//Escreva um programa que solicite ao usuário um valor inteiro e informe se esse número é par ou ímpar. 

int main() {  
    int numero; 

  
    cout << "Digite um numero inteiro: ";
    cin >> numero; 

    if (numero % 2 == 0) { 
        
        cout << "O numero " << numero << " e par." << endl;
    } else {
        
        cout << "O numero " << numero << " e impar." << endl;
    }

    return 0;
}