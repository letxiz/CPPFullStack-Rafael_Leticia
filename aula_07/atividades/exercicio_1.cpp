/*
 Aula 7 - 16/06/2026
 Linguagem de Programação C++
 Profa. Erika Dilly
 Encapsulamento
*/
#include <iostream>
#include <windows.h>
#include <vector>
#include <string>

using namespace std;

class Restaurante {
private:
    string nome;
    vector<string> cardapio;

public:
    Restaurante(string nome) {
        this->nome = nome;
    }

    string getNome() {
        return nome;
    }

    void setNome(string novo_nome) {
        if (!novo_nome.empty()) {
            nome = novo_nome;
        }
    }

    void adicionarPrato(string prato) {
        for (string p : cardapio) {
            if (p == prato) {
                cout << "Prato ja existe no cardapio.\n";
                return;
            }
        }

        cardapio.push_back(prato);
    }

    void listarCardapio() {
        cout << "\nCardapio do restaurante " << nome << ":\n";

        for (string prato : cardapio) {
            cout << "- " << prato << endl;
        }
    }

    void atenderCliente(string cliente, string prato) {
        for (string p : cardapio) {
            if (p == prato) {
                cout << cliente << " pediu " << prato << ". Pedido confirmado!\n";
                return;
            }
        }

        cout << "Desculpe " << cliente << ", o prato " << prato << " nao existe.\n";
    }
};

int main() {

    Restaurante r("Sabor Caseiro");

    r.adicionarPrato("Lasanha");
    r.adicionarPrato("Feijoada");
    r.adicionarPrato("Macarronada");

    r.listarCardapio();

    r.atenderCliente("Leticia", "Lasanha");
    r.atenderCliente("Rafael", "Pizza");

    r.setNome("Sabor da Casa");

    cout << "\nNovo nome: " << r.getNome() << endl;

    return 0;
}
