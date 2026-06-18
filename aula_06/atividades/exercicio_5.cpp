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

class Animal {
private:
    string especie;
    string som;

public:
    Animal(string especie, string som) {
        this->especie = especie;
        this->som = som;
    }

    void emitir_som() {
        cout << "O " << this->especie << " faz: " << this->som << endl;
    }
};

int main() {
    Animal a1("Cachorro", "Au Au");
    Animal a2("Gato", "Miau");

    a1.emitir_som();
    a2.emitir_som();

    return 0;
}

