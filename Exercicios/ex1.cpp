#include <iostream>   // Inclui a biblioteca para poder usar cin e cout, tipo ler e escrever na tela
#include <cmath>      // Inclui a biblioteca pra poder usar funções de matemática
using namespace std;  // Pra não precisar ficar escrevendo std::cout e std::cin toda hora

//Crie um programa que solicite ao usuário os três coeficientes de uma equação do segundo grau e informe os valores de x’ e x’. 






int main() {        
    double a, b, c;   // Declara 3 variáveis 
    
    // Pede pro usuário digitar o valor e guarda na variável a
    cout << "Digite o valor de a: ";
    cin >> a;

    cout << "Digite o valor de b: ";
    cin >> b;

    cout << "Digite o valor de c: ";
    cin >> c;

    // Calcula delta = b*b - 4*a*c 
    double delta = b*b - 4*a*c;

    // Se delta for maior que zero, então tem duas raízes diferentes
    if (delta > 0) {

        // primeira raiz usando Bhaskara 
        double x1 = (-b + sqrt(delta)) / (2*a);
        // segunda raiz usando Bhaskara
        double x2 = (-b - sqrt(delta)) / (2*a);
        // Mostra as duas raízes pro usuário
        cout << "As raizes sao: x' = " << x1 << " e x'' = " << x2 << endl;

    // Se delta for igual a zero, tem só uma raiz (as duas seriam iguais)
    } else if (delta == 0) {
        // Calcula a raiz única
        double x = -b / (2*a);
        // Mostra a raiz única
        cout << "A equacao tem uma raiz real: x = " << x << endl;

    // Se delta for menor que zero, então não tem raiz real
    } else {
        // Informa que não existe raiz real
        cout << "A equacao nao possui raizes reais." << endl;
    }

    return 0; // Fim do programa
}
