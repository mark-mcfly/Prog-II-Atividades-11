#ifndef ALUNO_HPP
#define ALUNO_HPP

#include <string>

class Aluno {
private:
    std::string nome;
    std::string matricula;
    double notaFinal;

public:
    Aluno(const std::string& nome, const std::string& matricula, double notaFinal);

    std::string getNome() const;
    std::string getMatricula() const;
    double getNotaFinal() const;
    void setNotaFinal(double novaNota);
    void exibirBoletim() const;
};

#endif
