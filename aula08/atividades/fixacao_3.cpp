#include <iostream>
#include <windows.h>
#include <string>

using namespace std;

class Produto {
protected:
    string nome;
    double preco;

public:
    Produto(string nome, double preco) {
        this->nome = nome;
        this->preco = preco;
    }

    virtual void exibir() {
        cout << "Nome: " << nome
             << "\nPreco: R$ " << preco << endl;
    }
};

class Livro : public Produto {
private:
    string autor;

public:
    Livro(string nome, double preco, string autor)
        : Produto(nome, preco) {
        this->autor = autor;
    }

    void exibir() {
        cout << "\nLivro" << endl;
        cout << "Nome: " << nome << endl;
        cout << "Preco: R$ " << preco << endl;
        cout << "Autor: " << autor << endl;
    }
};

class Eletronico : public Produto {
private:
    string marca;

public:
    Eletronico(string nome, double preco, string marca)
        : Produto(nome, preco) {
        this->marca = marca;
    }

    void exibir() {
        cout << "\nEletronico" << endl;
        cout << "Nome: " << nome << endl;
        cout << "Preco: R$ " << preco << endl;
        cout << "Marca: " << marca << endl;
    }
};

int main() {

    Livro livro1("Dom Casmurro", 45.90, "Machado de Assis");
    Livro livro2("O Pequeno Principe", 29.90, "Antoine de Saint-Exupery");

    Eletronico e1("Notebook", 3500.00, "Dell");
    Eletronico e2("Celular", 2200.00, "Samsung");

    livro1.exibir();
    livro2.exibir();

    e1.exibir();
    e2.exibir();

    return 0;
}
