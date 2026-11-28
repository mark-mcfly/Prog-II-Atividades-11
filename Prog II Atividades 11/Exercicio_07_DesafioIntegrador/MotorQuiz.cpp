#include "MotorQuiz.hpp"
#include "QuizExceptions.hpp"
#include <iostream>
#include <string>
#include <cctype>

// funcao auxiliar interna do arquivo
namespace {
    char validarELerOpcao(const std::string& entrada) {
        if (entrada.size() != 1) {
            throw Jogo::Erros::EntradaInvalidaException(
                "Entrada deve conter exatamente um caractere (A, B, C ou D)."
            );
        }
        char opcao = static_cast<char>(std::toupper(static_cast<unsigned char>(entrada[0])));
        if (opcao < 'A' || opcao > 'D') {
            throw Jogo::Erros::EntradaInvalidaException(
                "Opcao fora do intervalo permitido! Digite apenas A, B, C ou D."
            );
        }
        return opcao;
    }
}

namespace Jogo {
    namespace Engine {
        MotorQuiz::MotorQuiz() : pontuacao(0) {
            perguntas.emplace_back(
                "1) Qual operador em C++ e usado para acessar um membro especifico de um namespace?",
                std::array<std::string, 4>{
                    "Operador seta (->)",
                    "Operador de resolucao de escopo (::)",
                    "Operador ponto (.)",
                    "Operador ternario (?:)"
                },
                'B'
            );

            perguntas.emplace_back(
                "2) O que ocorre automaticamente com objetos locais na pilha quando uma excecao e lancada?",
                std::array<std::string, 4>{
                    "Seus destrutores sao invocados na ordem inversa (Stack Unwinding)",
                    "Eles permanecem alocados ate o fim do programa",
                    "Seus construtores sao chamados novamente",
                    "O compilador ignora todos os blocos catch"
                },
                'A'
            );

            perguntas.emplace_back(
                "3) Qual diretiva protege um arquivo de cabecalho contra inclusoes multiplas?",
                std::array<std::string, 4>{
                    "#using once",
                    "#namespace guard",
                    "#ifndef / #define / #endif (ou #pragma once)",
                    "#noexcept header"
                },
                'C'
            );
        }

        void MotorQuiz::iniciar() {
            std::cout << "========================================" << std::endl;
            std::cout << "          I WANT TO PLAY A GAME         " << std::endl;
            std::cout << "========================================" << std::endl;

            for (const auto& pergunta : perguntas) {
                pergunta.exibir();
                bool respondeuValido = false;

                while (!respondeuValido) {
                    try {
                        std::cout << "Sua resposta (A/B/C/D): ";
                        std::string entrada;
                        if (!std::getline(std::cin, entrada)) {
                            throw Erros::EntradaInvalidaException("Fim inesperado da entrada.");
                        }

                        char opcao = validarELerOpcao(entrada);
                        respondeuValido = true;

                        if (pergunta.verificarResposta(opcao)) {
                            std::cout << "-> Correto!" << std::endl;
                            pontuacao++;
                        } else {
                            std::cout << "-> Incorreto! Resposta certa: "
                                      << pergunta.getRespostaCorreta() << std::endl;
                        }
                    } catch (const Erros::EntradaInvalidaException& e) {
                        std::cout << "[Erro de Entrada] " << e.what() << " Tente novamente." << std::endl;
                    }
                }
            }

            std::cout << "\n========================================" << std::endl;
            std::cout << "Fim de jogo! Pontuacao final: " << pontuacao
                      << " de " << perguntas.size() << std::endl;
            std::cout << "========================================" << std::endl;
        }
    }
}
