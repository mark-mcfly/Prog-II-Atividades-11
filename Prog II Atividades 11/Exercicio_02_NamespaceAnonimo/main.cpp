#include "Processador.h"

int main() {
    executarProcessamento("Validando pacotes");
    executarProcessamento("Salvando no banco");

    // Se descomentar a linha abaixo da erro de compilacao,
    // pois a funcao pertence ao namespace anonimo de Processador.cpp:
    // formatarSaidaInterna("Teste");
    return 0;
}
