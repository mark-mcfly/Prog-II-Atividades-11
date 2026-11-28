#ifndef PRODUTO_H
#define PRODUTO_H

#include <string>

class Produto {
private:
    int codigo;
    std::string nome;
    double preco;

public:
    Produto(int codigo, const std::string& nome, double preco);

    // funcao amiga para acessar os atributos privados
    friend void exibirDadosProduto(const Produto& p);
};

void exibirDadosProduto(const Produto& p);

#endif
