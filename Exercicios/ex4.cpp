#include <iostream>   
#include <cmath>      
using namespace std;  

//Crie um programa que solicite ao usuário os lados de um trapézio e informe a sua área.

int main() {        
    double baseMaior,baseMenor, altura;
    double area;

    cout << "digite a base maior do trapezio: ";
    cin >> baseMaior;

    cout << "digite a base menor do trapezio: ";
    cin >> baseMenor;

        cout << "digite a altura do trapezio: ";
    cin >> altura;

    area = (baseMaior + baseMenor) * altura/2;

    cout <<" A area do trapezio é:  "<< area<< endl;

    return 0;
}
