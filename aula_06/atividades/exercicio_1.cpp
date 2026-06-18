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

class Pessoa {
private:
    string nome;
    int idade;

public:
    Pessoa(string nome, int idade) {
        this->nome = nome;
        this->idade = idade;
    }

    void apresentar() {
        cout << "Nome: " << this->nome << endl;
        cout << "Idade: " << this->idade << " anos" << endl;
    }
};

int main() {
    Pessoa p1("Leticia", 20);
    Pessoa p2("Rafael", 25);

    p1.apresentar();
    cout << endl;
    p2.apresentar();

    return 0;
}

