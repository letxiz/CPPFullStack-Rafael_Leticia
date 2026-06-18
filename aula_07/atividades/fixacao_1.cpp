/*
 Aula 7 - 16/06/2026
 Linguagem de Programação C++
 Profa. Erika Dilly
 Encapsulamento
*/

#include <iostream>
#include <windows.h>
#include <string>
#include <locale.h>


using namespace std;

class Aluno{
  private:
  string nome;
  float nota;
  
  public:
    Aluno(string nome, float nota){
      this->nome = nome;

      if (nota >= 0 && nota <= 10){
       this->nota = nota;
      }else{
        this->nota = 0;
        cout << "Nota inicial inválida!" << endl;
      }

  }
  string getNome(){
    return nome;
  }

  void setNome(string novoNome){
    if(!novoNome.empty()){
      nome = novoNome;
    }
  }
  float getNota(){
    return nota;
  }

  void setNota(float novaNota){
    if(novaNota >= 0 && novaNota){
      nota = novaNota;
      cout << "Nota atualizada para " << novaNota << endl;
    }else{
      cout << "Nota inválida! Digite um valor entre  0 e 10 " << endl;
    }
  }
  void exibirInformacoes(){
      cout << "Aluno: " << nome << "| Nota: " << nota << endl;
    }
};
int main(){
  setlocale(LC_ALL, "pt_BR.UTF-8");

  Aluno a ("Carlos", 8.5);
  a.exibirInformacoes();

  a.setNota(12);
  a.exibirInformacoes();

  a.setNota(9.5);
  a.exibirInformacoes();

  return 0;

}

