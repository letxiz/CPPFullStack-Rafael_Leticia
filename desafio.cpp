#include <iostream>
#include <string>

using namespace std;

class Personagem {
protected:
    string nome;
    int poder;
    string tipo;

public:
    Personagem(string nome, int poder, string tipo)
        : nome(nome), poder(poder), tipo(tipo) {}

    int getPoder() {
        return poder;
    }

    virtual void exibir() {
        cout << "Nome: " << nome
             << " | Poder: " << poder
             << " | Tipo: " << tipo;
    }

    virtual ~Personagem() {}
};

class ChefeFloresta : public Personagem {
private:
    string reino;

public:
    ChefeFloresta(string nome, int poder, string tipo, string reino)
        : Personagem(nome, poder, tipo), reino(reino) {}

    void exibir() override {
        cout << "Nome: " << nome
             << " | Poder: " << poder
             << " | Tipo: " << tipo
             << " | Reino: " << reino
             << " (Chefe da Floresta)";
    }
};

class No {
public:
    Personagem* personagem;
    No* esquerda;
    No* direita;

    No(Personagem* personagem) {
        this->personagem = personagem;
        esquerda = nullptr;
        direita = nullptr;
    }
};

class ArvoreBinaria {
private:
    No* raiz;

    No* inserir(No* no, Personagem* personagem) {
        if (no == nullptr) {
            return new No(personagem);
        }

        if (personagem->getPoder() < no->personagem->getPoder()) {
            no->esquerda = inserir(no->esquerda, personagem);
        } else {
            no->direita = inserir(no->direita, personagem);
        }

        return no;
    }

    void emOrdem(No* no) {
        if (no == nullptr) {
            return;
        }

        emOrdem(no->esquerda);

        no->personagem->exibir();
        cout << endl;

        emOrdem(no->direita);
    }

    void destruir(No* no) {
        if (no != nullptr) {
            destruir(no->esquerda);
            destruir(no->direita);

            delete no->personagem;
            delete no;
        }
    }

public:
    ArvoreBinaria() {
        raiz = nullptr;
    }

    ~ArvoreBinaria() {
        destruir(raiz);
    }

    void inserir(Personagem* personagem) {
        raiz = inserir(raiz, personagem);
    }

    void percorrerEmOrdem() {
        emOrdem(raiz);
    }
};

int main() {

    ArvoreBinaria floresta;

    floresta.inserir(new Personagem("Coruja Luna", 15, "Animal"));
    floresta.inserir(new Personagem("Bruxa Selene", 60, "Bruxa"));
    floresta.inserir(new Personagem("Elfo Arion", 35, "Elfo"));
    floresta.inserir(new Personagem("Raposa Rubi", 10, "Animal"));

    floresta.inserir(
        new ChefeFloresta(
            "Fenix Celestial",
            90,
            "Ave Mitica",
            "Ceu de Cristal"
        )
    );

    floresta.inserir(
        new ChefeFloresta(
            "Tigre Imperial",
            75,
            "Animal",
            "Vale Dourado"
        )
    );

    cout << "Personagens da Floresta Encantada em ordem de poder:\n\n";

    floresta.percorrerEmOrdem();

    return 0;
}