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

class Funcionario {
protected:
    double salario;

public:
    Funcionario(double salario) {
        this->salario = salario;
    }

    virtual void mostrarSalario() {
        cout << "Salario do funcionario: R$ " << salario << endl;
    }
};

class Gerente : public Funcionario {
public:
    Gerente(double salario) : Funcionario(salario) {}

    void mostrarSalario() {
        double salarioComBonus = salario * 1.20;
        cout << "Salario do gerente com bonus de 20%: R$ "
             << salarioComBonus << endl;
    }
};

int main() {
    Funcionario f(3000);
    Gerente g(5000);

    f.mostrarSalario();
    g.mostrarSalario();

    return 0;
}
