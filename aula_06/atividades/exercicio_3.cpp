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

class Aluno {
private:
    string nome;
    float nota1, nota2;

public:
    Aluno(string nome, float nota1, float nota2) {
        this->nome = nome;
        this->nota1 = nota1;
        this->nota2 = nota2;
    }

    float calcularMedia() {
        return (this->nota1 + this->nota2) / 2;
    }

    void mostrarResultado() {
        float media = this->calcularMedia();

        if (media >= 7)
            cout << this->nome << " foi aprovado. Media = " << media << endl;
        else
            cout << this->nome << " foi reprovado. Media = " << media << endl;
    }
};

int main() {
    Aluno a1("Leticia", 8, 7);
    Aluno a2("Rafael", 5, 6);

    a1.mostrarResultado();
    a2.mostrarResultado();

    return 0;
}

