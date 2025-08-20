#include <iostream>   
#include <cmath>      
using namespace std;  

//Crie um programa que solicite ao usuário os lados de um triângulo e informe a sua área.

int main() {        
    double base, altura;
    double area;

    cout << "digite a base do triangulo: ";
    cin >> base;

        cout << "digite a altura do triangulo: ";
    cin >> altura;

    area = base * altura/2;

    cout <<" A area do triangulo é:  "<< area<< endl;

    return 0;
}
