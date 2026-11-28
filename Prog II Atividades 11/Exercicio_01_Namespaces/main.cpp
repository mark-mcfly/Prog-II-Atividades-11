#include "Namespaces.h"
#include <iostream>

int main() {
    // chamando direto pelo operador de escopo (::)
    Cadastro::processar();
    Relatorios::processar();

    // usando apenas a funcao especifica do namespace Cadastro
    {
        using Cadastro::processar;
        processar();
    }

    // trazendo todo o namespace Relatorios pro escopo
    {
        using namespace Relatorios;
        processar();
    }

    return 0;
}
