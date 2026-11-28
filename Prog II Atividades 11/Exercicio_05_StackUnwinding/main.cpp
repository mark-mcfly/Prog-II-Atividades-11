#include "ExcecaoPilha.h"
#include <iostream>

int main() {
    try {
        RastreadorEscopo objMain("Recurso_Main");
        executarNivel1();
    } catch (const FalhaExecucaoException& e) {
        std::cout << "[Catch] Excecao personalizada capturada: " << e.what() << std::endl;
    }

    return 0;
}
