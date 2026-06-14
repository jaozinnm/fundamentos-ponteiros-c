#include <stdio.h>

int main() {

    float preco = 100.0;

    // ponteiro que aponta para o endereco da variavel preco
    float *p = &preco;

    printf("Preco antes: %.2f\n", preco);

    // aumentando 10% usando o ponteiro
    *p = *p + (*p * 0.10);

    printf("Preco depois: %.2f\n", preco);

    return 0;
}
