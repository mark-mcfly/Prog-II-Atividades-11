#include "Divisao.h"
#include <stdexcept>

double dividir(double numerador, double denominador) {
    if (denominador == 0.0) {
        throw std::invalid_argument("Erro: Tentativa de divisao por zero!");
    }
    return numerador / denominador;
}
