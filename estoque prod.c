#include <stdio.h>

int main() {
    char nome[50];
    float precounitario;
    int estoque = 0;
    int opcao;
    int quantidade;

    // Entrada de dados iniciais do produto
    printf("Digite o nome do produto: ");
    scanf("%49s", nome);  // %49s para evitar estouro de buffer

    printf("Digite o preco unitário do produto: ");
    scanf("%f", &precounitario);

    printf("Digite a quantidade inicial em estoque: ");
    scanf("%d", &estoque);

    // Exibir os dados iniciais do produto
    printf("\nProduto: %s\n", nome);
    printf("Preço unitário: %.2f\n", precounitario);
    printf("Quantidade em estoque: %d\n", estoque);

    // Menu de opções
    while (1) {
        printf("\nEscolha uma operação:\n");
        printf("1. Entrada de produtos (compras)\n");
        printf("2. Saída de produtos (vendas)\n");
        printf("3. Verificar estoque\n");
        printf("4. Sair\n");
        printf("Opção: ");
        scanf("%d", &opcao);

        switch (opcao) {
            case 1:
                // Entrada de produtos
                printf("Digite a quantidade a ser adicionada ao estoque: ");
                scanf("%d", &quantidade);
                estoque += quantidade;  // Atualiza o estoque
                printf("Quantidade adicionada. Novo estoque: %d\n", estoque);
                break;
                
            case 2:
                // Saída de produtos
                printf("Digite a quantidade a ser removida do estoque: ");
                scanf("%d", &quantidade);

                if (quantidade > estoque) {
                    printf("Erro: Quantidade solicitada é maior que o estoque atual.\n");
                } else {
                    estoque -= quantidade;  // Atualiza o estoque
                    printf("Quantidade removida. Novo estoque: %d\n", estoque);
                }
                break;

            case 3:
                // Verificar estoque
                printf("Estoque atual de %s: %d\n", nome, estoque);
                break;

            case 4:
                // Sair do programa
                printf("Saindo do programa...\n");
                return 0;
                
            default:
                printf("Opção inválida. Tente novamente.\n");
                break;
        }
    }

    return 0;
}