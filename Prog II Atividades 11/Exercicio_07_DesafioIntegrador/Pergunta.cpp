#include "Pergunta.hpp"
#include <iostream>
#include <cctype>

namespace Jogo {
    namespace Modelo {
        Pergunta::Pergunta(const std::string& enunciado,
                           const std::array<std::string, 4>& alternativas,
                           char respostaCorreta)
            : enunciado(enunciado),
              alternativas(alternativas),
              respostaCorreta(static_cast<char>(std::toupper(static_cast<unsigned char>(respostaCorreta)))) {}

        void Pergunta::exibir() const {
            std::cout << "\n" << enunciado << std::endl;
            const char letras[4] = {'A', 'B', 'C', 'D'};
            for (size_t i = 0; i < alternativas.size(); i++) {
                std::cout << "  [" << letras[i] << "] " << alternativas[i] << std::endl;
            }
        }

        bool Pergunta::verificarResposta(char resposta) const noexcept {
            char normalizada = static_cast<char>(std::toupper(static_cast<unsigned char>(resposta)));
            return normalizada == respostaCorreta;
        }

        char Pergunta::getRespostaCorreta() const noexcept {
            return respostaCorreta;
        }
    }
}
