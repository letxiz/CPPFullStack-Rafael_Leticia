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

class Lampada {
private:
    string nome;

public:
    Lampada(string nome) {
        this->nome = nome;
    }

    void desligar() {
        cout << nome << " Lampada desligada" << endl;
    }

    void ligar() {
        cout << nome << " Lampada ligada" << endl;
    }
};

int main() {
    Lampada t1("Sala");
    Lampada t2("Quarto");

    t1.desligar();
    t2.ligar();

    return 0;
}

