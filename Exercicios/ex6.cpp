#include <iostream>   
#include <cmath>      
using namespace std;  

//Escreva m programa que solicite ao usuário a idade de uma pessoa e informe se essa pessoa é criança (0 a 11 anos), 
// adolescente (15 a 17 anos), adulta (18 a 49 anos) ou idosa (a partir de 50 anos).  


int main() {
    int idade; 

    
    cout << "Digite a idade da pessoa: ";
    cin >> idade;

    if (idade >= 0 && idade <= 11) {
        cout << "A pessoa e uma CRIANCA." << endl;
    } else if (idade >= 15 && idade <= 17) {
        cout << "A pessoa e um ADOLESCENTE." << endl;
    } else if (idade >= 18 && idade <= 49) {
        cout << "A pessoa e ADULTA." << endl;
    } else if (idade >= 50) {
        cout << "A pessoa e IDOSA." << endl;
    } else {
       
        cout << "Idade fora das faixas definidas." << endl;
    }

    return 0; 
}
