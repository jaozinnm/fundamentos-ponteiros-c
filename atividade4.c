#include <stdio.h>

struct Produto {
    int id;
    float preco;
};

void aplicar_desconto(struct Produto *p, float desconto) {
    p->preco = p->preco - (p->preco * desconto / 100);
}

// percorre o vetor usando ponteiro, sem usar []
void imprimir_produtos(struct Produto *p, int qtd) {
    int i;
    for (i = 0; i < qtd; i++) {
        printf("Produto %d - preco: %.2f\n", (p+i)->id, (p+i)->preco);
    }
}

int main() {

    struct Produto estoque[3];

    estoque[0].id = 1;
    estoque[0].preco = 100.0;

    estoque[1].id = 2;
    estoque[1].preco = 250.0;

    estoque[2].id = 3;
    estoque[2].preco = 49.90;

    printf("Estoque antes do desconto:\n");
    imprimir_produtos(estoque, 3);

    // aplica desconto no segundo produto
    aplicar_desconto(&estoque[1], 10);

    printf("\nEstoque depois do desconto:\n");
    imprimir_produtos(estoque, 3);

    return 0;
}
