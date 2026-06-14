# Atividades de Ponteiros - C

Atividades da disciplina sobre ponteiros, passagem por referencia, struct e alocacao dinamica (malloc/free).

## Arquivos

- `atividade1.c` - ponteiro simples, aumenta o preco em 10%
- `atividade2.c` - mesma coisa, mas usando uma funcao void com ponteiro
- `atividade3.c` - cria a struct Produto e usa o operador `->`
- `atividade4.c` - array de produtos + funcao que percorre usando ponteiro (sem usar [])
- `atividade5.c` - igual a anterior, mas com malloc para o usuario escolher quantos produtos

## Como rodar

```
gcc atividade1.c -o atividade1
./atividade1
```

(mesma coisa pros outros arquivos, so trocar o numero)

## Atividade 1

Cria uma variavel `preco` e um ponteiro `p` que aponta pra ela. Depois usa só o ponteiro pra aumentar 10% do preco. No final imprime a variavel original pra mostrar que ela mudou mesmo.

## Atividade 2

A mesma logica da atividade 1, mas agora dentro de uma funcao `aplicar_desconto`. Como a funcao recebe o endereco (`&preco`), ela consegue alterar o valor que ta na main.

## Atividade 3

Criei a struct `Produto` com `id` e `preco`. A funcao `aplicar_desconto` agora recebe um ponteiro pra struct e usa o `->` pra acessar o campo preco.

## Atividade 4

Tem um array com 3 produtos. A funcao `imprimir_produtos` percorre o array usando `(p+i)->preco`, que é a aritmetica de ponteiros, sem usar `p[i]`.

## Atividade 5

Agora o usuario digita quantos produtos quer cadastrar e o programa usa `malloc` pra alocar a memoria certa. No final usa `free` pra liberar.
