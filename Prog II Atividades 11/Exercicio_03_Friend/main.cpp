#include "Produto.h"

int main() {
    Produto p1(101, "Monitor 27 Polegadas", 1499.90);
    Produto p2(202, "Mouse Sem Fio", 189.50);

    exibirDadosProduto(p1);
    exibirDadosProduto(p2);

    return 0;
}
