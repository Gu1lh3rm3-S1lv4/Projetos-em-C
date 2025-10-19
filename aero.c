#include <string.h>
#include <stdio.h>

int main()
{

  char nome[50];
  float precounitario;
  int estoque = 0;
  int opcao;
  int quantidade;

  printf("digite o nome do produto...:");
  scanf("%s", nome);

  printf("digite o preço unitario do produto...:");
  scanf("%f", &precounitario);

  printf("digite quantidade em estoque...:");
  scanf("%d", &estoque);

  printf("Produto: %s\n", nome);
  printf("Preço unitário: %.2f\n", precounitario);
  printf("Quantidade em estoque: %d\n", estoque);
}
while (1)
{
  printf("Escolha uma operação:\n");
  printf("1. Entrada de produtos (compras)\n");
  printf("2. Saída de produtos (vendas)\n");
  printf("3. Verificar estoque\n");
  printf("4. Sair\n");
  printf("Opção: ");
  scanf("%d", &opcao);
}
switch (opcao)
{
case 1:

  printf("Digite a quantidade a ser adicionada ao estoque: ");
  scanf("%d", &quantidade);
  estoque += quantidade; // atualiza o estoquefeijao

  printf("Quantidade adicionada. Novo estoque: %d\n", estoque);
  break;
  printf("digite a quantidade a ser removida do estoque..:");
  scanf("%d", &quantidade);
  estoque -= quantidade;
  break;
};
