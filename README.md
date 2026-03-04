# Pizza_Delicia

# 📚 Guia de Estudo: Sistema de Vendas em C

Este documento explica os fundamentos de programação e estruturas de dados utilizados no sistema da barraca "Pastel Delícia".

---

## 1. Definição da Estrutura (`struct`)

Em C, uma `struct` é um tipo de dado personalizado que permite agrupar variáveis de tipos diferentes sob um mesmo nome. É a base para criar registros organizados.

```c
typedef struct {
    int numero;       // Identificador único do pedido
    char tamanho;     // Armazena 'P', 'M' ou 'G'
    int quantidade;   // Quantos pastéis daquele tamanho
    float valorTotal; // Resultado de (quantidade * preco)
} Pedido;

```

---

## 2. Vetor de Estruturas

O sistema utiliza um array fixo: `Pedido lista[10]`.

* **Gerenciamento de Espaço:** Como vetores em C têm tamanho fixo, usamos o campo `numero = 0` como um "marcador de posição vazia".
* **Acesso:** Cada elemento é acessado via índice, por exemplo: `lista[0].quantidade`.

---

## 3. Programação Modular (Funções)

O código é dividido em funções para manter a organização e permitir o reuso:

* **`inicializar()`**: Garante que o vetor comece "limpo" (sem lixo de memória), definindo todos os IDs como 0.
* **`menu()`**: Gerencia a interação. Utiliza um laço `while` para repetição e `if/else` para a tomada de decisão.
* **`realizarVenda()`**: Implementa uma **Busca Linear** para encontrar o primeiro índice onde `numero == 0`.
* **`realizarPagamento()`**: Busca um ID específico e, ao encontrá-lo, redefine `numero = 0`, o que na prática "deleta" o registro e libera o espaço.

---

## 4. Lógica de Controle e Cálculos

As regras de negócio são aplicadas através de condicionais simples:

* **Preços:** Definidos por comparações de caracteres (`if tamanho == 'P'`).
* **Cálculo de Valor:** Multiplicação simples entre quantidade e preço unitário.
* **Controle de Fluxo:** O uso do `if/else` sequencial garante que apenas uma operação seja executada por vez no menu.

---

## 5. Conceitos Chave para Provas

| Conceito | Aplicação no Código |
| --- | --- |
| **Passagem por Referência** | O vetor é passado para as funções, permitindo que as alterações (vendas/pagamentos) persistam na memória. |
| **Busca Linear** | Técnica de percorrer o vetor do início ao fim para encontrar um dado (usada na Impressão, Venda e Pagamento). |
| **Valor Sentinela** | O uso do `0` para indicar que uma posição do vetor está disponível para novo uso. |
| **Modularização** | Divisão do problema complexo em pequenas funções específicas. |
