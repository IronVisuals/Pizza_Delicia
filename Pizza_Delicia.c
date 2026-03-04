#include <stdio.h>
#include <stdlib.h>

#define MAX_PEDIDOS 10

// b) Tipo de Dado Estruturado
typedef struct {
    int numero;
    char tamanho;
    int quantidade;
    float valorTotal;
} Pedido;

// c) Programação Modular - Protótipos
void menu(Pedido pedidos[]);
void inicializar(Pedido pedidos[]);
void realizarVenda(Pedido pedidos[]);
void imprimirPedidos(Pedido pedidos[]);
void contarVendas(Pedido pedidos[]);
void realizarPagamento(Pedido pedidos[]);

int main() {
    Pedido lista[MAX_PEDIDOS];
    inicializar(lista);
    menu(lista); // a) Menu interativo
    return 0;
}

void inicializar(Pedido pedidos[]) {
    for (int i = 0; i < MAX_PEDIDOS; i++) {
        pedidos[i].numero = 0;
    }
}

// a) Menu Interativo com IF/ELSE
void menu(Pedido pedidos[]) {
    int opcao = -1;
    while (opcao != 0) {
        printf("\n--- PASTEL DELICIA ---");
        printf("\n1. Venda\n2. Impressao pedidos a pagar\n3. Contar vendas a pagar\n4. Pagamento\n0. Sair");
        printf("\nEscolha: ");
        scanf("%d", &opcao);

        if (opcao == 1) realizarVenda(pedidos);
        else if (opcao == 2) imprimirPedidos(pedidos);
        else if (opcao == 3) contarVendas(pedidos);
        else if (opcao == 4) realizarPagamento(pedidos);
        else if (opcao == 0) printf("Saindo...\n");
        else printf("Opcao invalida!\n");
    }
}

// d.1) Venda (Localiza posição vazia e controla limite de 10)
void realizarVenda(Pedido pedidos[]) {
    int i, vaga = -1;
    for (i = 0; i < MAX_PEDIDOS; i++) {
        if (pedidos[i].numero == 0) {
            vaga = i;
            break;
        }
    }

    if (vaga == -1) {
        printf("Erro: Limite de 10 pedidos excedido!\n");
        return;
    }

    printf("Numero do pedido: ");
    scanf("%d", &pedidos[vaga].numero);
    printf("Tamanho (P, M, G): ");
    scanf(" %c", &pedidos[vaga].tamanho);
    printf("Quantidade: ");
    scanf("%d", &pedidos[vaga].quantidade);

    float preco = 0;
    if (pedidos[vaga].tamanho == 'P' || pedidos[vaga].tamanho == 'p') preco = 3.50;
    else if (pedidos[vaga].tamanho == 'M' || pedidos[vaga].tamanho == 'm') preco = 4.50;
    else preco = 5.50;

    pedidos[vaga].valorTotal = preco * pedidos[vaga].quantidade;
}

// d.2) Impressão pedidos a pagar (Exibe informações e valor total)
void imprimirPedidos(Pedido pedidos[]) {
    printf("\n--- PEDIDOS EM ABERTO ---");
    for (int i = 0; i < MAX_PEDIDOS; i++) {
        if (pedidos[i].numero != 0) {
            printf("\nPedido: %d | Tam: %c | Qtd: %d | Total: R$ %.2f",
                   pedidos[i].numero, pedidos[i].tamanho, pedidos[i].quantidade, pedidos[i].valorTotal);
        }
    }
    printf("\n-------------------------\n");
}

// d.3) Contar número vendas a pagar
void contarVendas(Pedido pedidos[]) {
    int total = 0;
    for (int i = 0; i < MAX_PEDIDOS; i++) {
        if (pedidos[i].numero != 0) total++;
    }
    printf("\nTotal de pedidos na lista: %d\n", total);
}

// d.4) Pagamento (Localiza e remove da lista)
void realizarPagamento(Pedido pedidos[]) {
    int num, achou = 0;
    printf("Numero do pedido para pagamento: ");
    scanf("%d", &num);

    for (int i = 0; i < MAX_PEDIDOS; i++) {
        if (pedidos[i].numero == num) {
            pedidos[i].numero = 0; // Libera espaço no vetor
            printf("Pagamento realizado. Pedido removido!\n");
            achou = 1;
            break;
        }
    }
    if (!achou) printf("Pedido nao encontrado.\n");
}
