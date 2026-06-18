/*
 Aula 8 - 16/06/2026
 Linguagem de Programação C++
 Profa. Erika Dilly
 Herança e Polimorfismo
*/
#include <iostream>
#include <windows.h>
#include <string>

using namespace std;

class Veiculo {
  protected:
  string marca;

  public:
  Veiculo(string m) : marca(m){}

  virtual void potencia(){
    cout << marca << " é uma marca generica de veiculos.  " << endl;
  }
};

class Carro : public Veiculo {
  private:
  string modelo;

  public:
  Carro(string m, string d) : Veiculo (m), modelo(d) {}

  void potencia()  {
    cout << marca << " " << modelo << " e um carro muito potente com mais de 200 cavalos!" << endl;
  }
};

int main(){
  Carro meuCarro("Ferrari", "Roma");

  Veiculo* c = &meuCarro;
  
  c->potencia();

  return 0;
}

