#include "MotorQuiz.hpp"
#include <iostream>
#include <exception>

int main() {
    try {
        Jogo::Engine::MotorQuiz quiz;
        quiz.iniciar();
    } catch (const std::exception& e) {
        std::cerr << "Erro fatal no jogo: " << e.what() << std::endl;
        return 1;
    }

    return 0;
}
