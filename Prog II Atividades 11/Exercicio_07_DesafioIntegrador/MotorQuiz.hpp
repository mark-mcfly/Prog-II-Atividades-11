#ifndef MOTOR_QUIZ_HPP
#define MOTOR_QUIZ_HPP

#include "Pergunta.hpp"
#include <vector>

namespace Jogo {
    namespace Engine {
        class MotorQuiz {
        private:
            std::vector<Modelo::Pergunta> perguntas;
            int pontuacao;

        public:
            MotorQuiz();
            void iniciar();
        };
    }
}

#endif
