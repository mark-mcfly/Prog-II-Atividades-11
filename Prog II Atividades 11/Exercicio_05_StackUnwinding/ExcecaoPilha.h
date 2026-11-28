#ifndef EXCECAOPILHA_H
#define EXCECAOPILHA_H

#include <exception>
#include <string>

class FalhaExecucaoException : public std::exception {
private:
    std::string mensagem;

public:
    explicit FalhaExecucaoException(const std::string& msg);
    const char* what() const noexcept override;
};

class RastreadorEscopo {
private:
    std::string nomeObjeto;

public:
    explicit RastreadorEscopo(const std::string& nome);
    ~RastreadorEscopo();
};

void registrarLogSeguro(const std::string& mensagem) noexcept;
void executarNivel2();
void executarNivel1();

#endif
