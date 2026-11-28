#ifndef PERGUNTA_HPP
#define PERGUNTA_HPP

#include <string>
#include <array>

namespace Jogo {
    namespace Modelo {
        class Pergunta {
        private:
            std::string enunciado;
            std::array<std::string, 4> alternativas;
            char respostaCorreta;

        public:
            Pergunta(const std::string& enunciado,
                     const std::array<std::string, 4>& alternativas,
                     char respostaCorreta);

            void exibir() const;
            bool verificarResposta(char resposta) const noexcept;
            char getRespostaCorreta() const noexcept;
        };
    }
}

#endif
