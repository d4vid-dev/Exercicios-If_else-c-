#include <iostream>   
#include <cmath>      
using namespace std;  

//Crie um programa que solicite ao usuário os lados de um retângulo e informe a sua área. 

int main() {        
    double base, altura;
    double area;

    cout << "digite a base do retangulo: ";
    cin >> base;

        cout << "digite a altura do retanculo: ";
    cin >> altura;

    area = base * altura;

    cout <<" A area do retangulo é: "<< area<< endl;

    return 0;
}
