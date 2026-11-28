#include "Divisao.h"
#include <iostream>
#include <stdexcept>

int main() {
    double pares[2][2] = {{10.0, 2.0}, {15.0, 0.0}};

    for (int i = 0; i < 2; i++) {
        try {
            double resultado = dividir(pares[i][0], pares[i][1]);
            std::cout << pares[i][0] << " / " << pares[i][1]
                      << " = " << resultado << std::endl;
        } catch (const std::exception& e) {
            std::cout << "Excecao capturada: " << e.what() << std::endl;
        }
    }

    return 0;
}
