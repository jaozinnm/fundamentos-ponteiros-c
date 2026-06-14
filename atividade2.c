#include <stdio.h>

// funcao que recebe o endereco do preco e aplica o desconto
void aplicar_desconto(float *preco, float desconto) {
    *preco = *preco - (*preco * desconto / 100);
}

int main() {

    float preco = 100.0;

    printf("Preco antes: %.2f\n", preco);

    // passando o endereco da variavel preco
    aplicar_desconto(&preco, 10);

    printf("Preco depois: %.2f\n", preco);

    return 0;
}
