#include "QuizExceptions.hpp"

namespace Jogo {
    namespace Erros {
        EntradaInvalidaException::EntradaInvalidaException(const std::string& msg)
            : detalhes(msg) {}

        const char* EntradaInvalidaException::what() const noexcept {
            return detalhes.c_str();
        }
    }
}
