#include <iostream>   
#include <cmath>      
using namespace std;  

// Crie um programa que solicite ao usuário os três ângulos de um triângulo e informe se este é um triângulo equilátero, isósceles ou escaleno. 

int main() {
    int lado1, lado2, lado3; 

    cout << "Digite o lado 1 do triangulo: ";
    cin >> lado1;
    cout << "Digite o lado 2 do triangulo: ";
    cin >> lado2;
    cout << "Digite o lado 3 do triangulo: ";
    cin >> lado3;

    // soma dos lados ai
    if ((lado1 + lado2 > lado3) && 
        (lado1 + lado3 > lado2) && 
        (lado2 + lado3 > lado1)) {

        
        if (lado1 == lado2 && lado2 == lado3) {
            cout << "O triangulo e EQUILATERO." << endl;
        }
        
        else if (lado1 == lado2 || lado1 == lado3 || lado2 == lado3) {
            cout << "O triangulo e ISOSCELES." << endl;
        }
        
        else {
            cout << "O triangulo e ESCALENO." << endl;
        }
    }

    return 0;
}