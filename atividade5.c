#include <stdio.h>
#include <stdlib.h>

struct Produto {
    int id;
    float preco;
};

void aplicar_desconto(struct Produto *p, float desconto) {
    p->preco = p->preco - (p->preco * desconto / 100);
}

void imprimir_produtos(struct Produto *p, int qtd) {
    int i;
    for (i = 0; i < qtd; i++) {
        printf("Produto %d - preco: %.2f\n", (p+i)->id, (p+i)->preco);
    }
}

int main() {

    int qtd, i;

    printf("Quantos produtos deseja cadastrar? ");
    scanf("%d", &qtd);

    // alocando memoria de acordo com a quantidade digitada
    struct Produto *estoque = (struct Produto *) malloc(qtd * sizeof(struct Produto));

    if (estoque == NULL) {
        printf("Erro ao alocar memoria!\n");
        return 1;
    }

    for (i = 0; i < qtd; i++) {
        printf("\nProduto %d\n", i+1);

        printf("ID: ");
        scanf("%d", &(estoque+i)->id);

        printf("Preco: ");
        scanf("%f", &(estoque+i)->preco);
    }

    printf("\nLista de produtos cadastrados:\n");
    imprimir_produtos(estoque, qtd);

    // aplica desconto no primeiro produto
    aplicar_desconto(estoque, 10);

    printf("\nLista depois do desconto no produto 1:\n");
    imprimir_produtos(estoque, qtd);

    // libera a memoria alocada
    free(estoque);

    return 0;
}
