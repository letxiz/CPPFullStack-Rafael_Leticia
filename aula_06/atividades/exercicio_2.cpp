/*
 Aula 6 - 15/06/2026
 Linguagem de Programação C++
 Profa. Erika Dilly
 Vetores e Orientação a objetos em C++
*/

#include <iostream>
#include <windows.h>
#include <string>
using namespace std;

class Cachorro {
private:
    string nome;
    string raca;

public:
    Cachorro(string nome, string raca) {
        this->nome = nome;
        this->raca = raca;
    }

    void latir() {
        cout << "Au Au! O cachorro " << this->nome << " esta latindo." << endl;
    }
};

int main() {
    Cachorro c1("Feijao", "Arroz");

    c1.latir();

    return 0;
}

