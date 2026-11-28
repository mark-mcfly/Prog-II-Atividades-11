#include "Aluno.hpp"
#include <iostream>

Aluno::Aluno(const std::string& nome, const std::string& matricula, double notaFinal)
    : nome(nome), matricula(matricula), notaFinal(0.0) {
    setNotaFinal(notaFinal);
}

std::string Aluno::getNome() const {
    return nome;
}

std::string Aluno::getMatricula() const {
    return matricula;
}

double Aluno::getNotaFinal() const {
    return notaFinal;
}

void Aluno::setNotaFinal(double novaNota) {
    if (novaNota >= 0.0 && novaNota <= 10.0) {
        notaFinal = novaNota;
    } else {
        std::cout << "Aviso: Nota invalida. Mantendo valor anterior." << std::endl;
    }
}

void Aluno::exibirBoletim() const {
    std::cout << "Aluno: " << nome
              << " | Matricula: " << matricula
              << " | Nota Final: " << notaFinal << std::endl;
}
