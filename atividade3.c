#include <stdio.h>

// struct do produto
struct Produto {
    int id;
    float preco;
};

// agora a funcao recebe um ponteiro para a struct Produto
void aplicar_desconto(struct Produto *p, float desconto) {
    p->preco = p->preco - (p->preco * desconto / 100);
}

int main() {

    struct Produto produto1;
    produto1.id = 1;
    produto1.preco = 100.0;

    printf("Produto %d - preco antes: %.2f\n", produto1.id, produto1.preco);

    aplicar_desconto(&produto1, 10);

    printf("Produto %d - preco depois: %.2f\n", produto1.id, produto1.preco);

    return 0;
}
