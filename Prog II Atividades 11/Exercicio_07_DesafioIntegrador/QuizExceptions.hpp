#ifndef QUIZ_EXCEPTIONS_HPP
#define QUIZ_EXCEPTIONS_HPP

#include <exception>
#include <string>

namespace Jogo {
    namespace Erros {
        class EntradaInvalidaException : public std::exception {
        private:
            std::string detalhes;

        public:
            explicit EntradaInvalidaException(const std::string& msg);
            const char* what() const noexcept override;
        };
    }
}

#endif
