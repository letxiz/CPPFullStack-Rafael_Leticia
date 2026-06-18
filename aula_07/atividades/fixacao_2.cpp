/*
 Aula 7 - 16/06/2026
 Linguagem de Programação C++
 Profa. Erika Dilly
 Encapsulamento
*/

#include <iostream>
#include <windows.h>
#include <string>
#include <iomanip>
#include <locale.h>

using namespace std;

class Produto {
private:
    string nome;
    double preco;

public:
    Produto(string nome, double preco) {
        this->nome = nome;
        if (preco > 0) {
            this->preco = preco;
        } else {
            this->preco = 0.01;
            cout << "Aviso: Preço inicial inválido para " << nome << ". Definido como R$ 0.01" << endl;
        }
    }

    string get_nome() {
        return nome;
    }

    double get_preco() {
        return preco;
    }

    void set_preco(double novo_preco) {
        if (novo_preco > 0) {
            preco = novo_preco;
            cout << fixed << setprecision(2);
            cout << "Preço do produto '" << nome << "' atualizado para R$ " << novo_preco << endl;
        } else {
            cout << "Preço inválido! O valor deve ser maior que zero." << endl;
        }
    }

    void exibir_informacoes() {
        cout << fixed << setprecision(2);
        cout << "Produto: " << nome << " | Preço: R$ " << preco << endl;
    }
};

int main() {
    setlocale(LC_ALL, "pt_BR.UTF-8");

    Produto produto1("Notebook", 3500.00);
    Produto produto2("Mouse", 80.00);

    produto1.exibir_informacoes();
    produto2.exibir_informacoes();

    produto1.set_preco(-1500);
    produto2.set_preco(100);

    cout << "\nApós atualização de preços:" << endl;
    produto1.exibir_informacoes();
    produto2.exibir_informacoes();

    return 0;
}

