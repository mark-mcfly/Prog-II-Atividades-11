#include "Processador.h"
#include <iostream>

// visivel apenas neste arquivo
namespace {
    int contadorInterno = 0;

    std::string formatarSaidaInterna(const std::string& texto) {
        contadorInterno++;
        return "[Interno #" + std::to_string(contadorInterno) + "] " + texto;
    }
}

void executarProcessamento(const std::string& dados) {
    std::cout << formatarSaidaInterna(dados) << std::endl;
}
