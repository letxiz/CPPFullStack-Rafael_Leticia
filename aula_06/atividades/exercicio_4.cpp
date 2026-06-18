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

class ContaBancaria {
private:
    string titular;
    float saldo;

public:
    ContaBancaria(string titular, float saldo) {
        this->titular = titular;
        this->saldo = saldo;
    }

    void depositar(float valor) {
        this->saldo += valor;
    }

    void sacar(float valor) {
        this->saldo -= valor;
    }

    float getSaldo() {
        return this->saldo;
    }
};

int main() {
    ContaBancaria conta("Lucas", 1000);

    conta.depositar(500);
    conta.sacar(300);

    cout << "Saldo final: R$ " << conta.getSaldo() << endl;

    return 0;
}

