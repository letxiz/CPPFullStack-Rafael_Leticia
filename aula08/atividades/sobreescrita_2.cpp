/*
 Aula 8 - 16/06/2026
 Linguagem de Programação C++
 Profa. Erika Dilly
 Herença e sSobre Carga
*/
#include <iostream>
#include <windows.h>
#include <string>

using namespace std;

class Pessoa{
  protected:
  string nome;

  public:
  Pessoa(string n) : nome(n){}

  virtual void falar(){
    cout << nome << " esta falando. " << endl;
  }
};

class Professor : public Pessoa {
  private:
  string disciplina;

  public:
  Professor(string n, string d) : Pessoa (n), disciplina(d) {}

  void falar() override {
    cout << "Professor(a) " << nome << " esta ensinando " << disciplina << "." << endl;
  }
};

class Aluno : public Pessoa {
  private:
  int matricula;

  public:
  Aluno (string n, int m) : Pessoa(n), matricula (m) {}

  void falar () override {
    cout << "Aluno(a) " << nome << " (matricula: "  << matricula << ") esta aprendendo." << endl;
  }

};
  void fazerFalar(Pessoa* p){
  p->falar();
}

int main(){
  Pessoa p("Leticia");
  Professor prof("Erika","Programação C++");
  Aluno aluno("Ana",101);

  p.falar();
  prof.falar();
  aluno.falar();

  return 0;
}
