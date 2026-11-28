#include "Produto.h"
#include <iostream>
#include <iomanip>

Produto::Produto(int codigo, const std::string& nome, double preco)
    : codigo(codigo), nome(nome), preco(preco) {}

void exibirDadosProduto(const Produto& p) {
    std::cout << "Codigo: " << p.codigo
              << " | Produto: " << p.nome
              << " | Preco: R$ " << std::fixed << std::setprecision(2) << p.preco
              << std::endl;
}
