#include "Aluno.hpp"
#include "Aluno.hpp" // testando protecao contra inclusao duplicada

int main() {
    Aluno a1("Fernanda Costa", "2026001", 9.2);
    a1.exibirBoletim();

    a1.setNotaFinal(12.0); // nota invalida
    a1.setNotaFinal(9.8);
    a1.exibirBoletim();

    return 0;
}
