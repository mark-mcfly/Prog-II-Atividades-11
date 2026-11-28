#include "ExcecaoPilha.h"
#include <iostream>

FalhaExecucaoException::FalhaExecucaoException(const std::string& msg)
    : mensagem(msg) {}

const char* FalhaExecucaoException::what() const noexcept {
    return mensagem.c_str();
}

RastreadorEscopo::RastreadorEscopo(const std::string& nome)
    : nomeObjeto(nome) {
    std::cout << "[Construtor] Objeto '" << nomeObjeto << "' criado na pilha." << std::endl;
}

RastreadorEscopo::~RastreadorEscopo() {
    std::cout << "[Destrutor] Objeto '" << nomeObjeto << "' destruido (Stack Unwinding)." << std::endl;
}

void registrarLogSeguro(const std::string& mensagem) noexcept {
    std::cout << "[LOG NOEXCEPT] " << mensagem << std::endl;
}

void executarNivel2() {
    RastreadorEscopo objNivel2("Recurso_Nivel_2");
    registrarLogSeguro("Prestes a lancar excecao no Nivel 2...");
    throw FalhaExecucaoException("Erro critico ocorrido dentro de executarNivel2()");
}

void executarNivel1() {
    RastreadorEscopo objNivel1("Recurso_Nivel_1");
    executarNivel2();
}
