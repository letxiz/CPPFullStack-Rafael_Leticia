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

class Biblioteca {
private:
    string nome;
    vector<string> livros;

public:
    Biblioteca(string nome) {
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

    void adicionarLivro(string titulo) {

        if (titulo.empty()) {
            return;
        }

        for (string livro : livros) {
            if (livro == titulo) {
                cout << "Livro repetido. Nao foi adicionado.\n";
                return;
            }
        }

        livros.push_back(titulo);
    }

    void listarLivros() {

        if (livros.empty()) {
            cout << "Nenhum livro cadastrado.\n";
            return;
        }

        cout << "\nLivros da " << nome << ":\n";

        for (string livro : livros) {
            cout << "- " << livro << endl;
        }
    }
};

int main() {

    Biblioteca b("Biblioteca Central");

    b.adicionarLivro("Dom Casmurro");
    b.adicionarLivro("O Pequeno Principe");
    b.adicionarLivro("1984");
    b.adicionarLivro("1984");

    b.listarLivros();

    b.setNome("Biblioteca Municipal");

    cout << "\nNovo nome: " << b.getNome() << endl;

    return 0;
}
