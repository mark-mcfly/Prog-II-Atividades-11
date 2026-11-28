#include "Namespaces.h"
#include <iostream>

namespace Cadastro {
    void processar() {
        std::cout << "[Cadastro] Processando novo registro de cliente..." << std::endl;
    }
}

namespace Relatorios {
    void processar() {
        std::cout << "[Relatorios] Gerando relatorio consolidado..." << std::endl;
    }
}
