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
#include <locale.h>

using namespace std;

class Aluno {
private:
    string nome;
    int idade;
    string curso;

public:

    Aluno(string nome, int idade, string curso) {
        this->nome = nome;
        this->idade = idade;
        this->curso = curso;
    }

    string getNome() {
        return nome;
    }

    void setNome(string novo_nome) {
        if (!novo_nome.empty()) {
            nome = novo_nome;
        }
    }

    int getIdade() {
        return idade;
    }

    void setIdade(int nova_idade) {
        if (nova_idade > 0) {
            idade = nova_idade;
        }
    }

    string getCurso() {
        return curso;
    }

    void setCurso(string novo_curso) {
        if (!novo_curso.empty()) {
            curso = novo_curso;
        }
    }

    string apresentar() {
        return "Nome: " + nome +
               " | Idade: " + to_string(idade) +
               " | Curso: " + curso;
    }
};

class Escola {
private:
    string nome;
    vector<Aluno> alunos;

public:

    Escola(string nome) {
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

    void adicionarAluno(Aluno aluno) {
        alunos.push_back(aluno);
    }

    void listarAlunos() {

        if (alunos.empty()) {
            cout << "Nenhum aluno matriculado.\n";
            return;
        }

        cout << "\nAlunos da " << nome << ":\n";

        for (Aluno aluno : alunos) {
            cout << aluno.apresentar() << endl;
        }
    }
};

int main() {
    setlocale(LC_ALL, "pt_BR.UTF-8");

    Escola escola("Escola Futuro");

    Aluno a1("João", 20, "Informática");
    Aluno a2("Maria", 19, "ADS");

    escola.adicionarAluno(a1);
    escola.adicionarAluno(a2);

    escola.listarAlunos();

    a1.setIdade(21);
    a2.setCurso("Ciência da Computação");

    cout << "\nDados atualizados:\n";
    cout << a1.apresentar() << endl;
    cout << a2.apresentar() << endl;

    return 0;
}

