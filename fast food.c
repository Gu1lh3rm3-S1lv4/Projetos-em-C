#include <stdio.h>
#include <string.h>

int main (){

int codigo;
int senha;

printf("digite seu codigo de acesso:\n");
scanf("%d", &codigo);

printf("digite a senha:\n");
scanf("%d", &senha);

if (codigo == 321 && senha == 123){


int opcao;

 printf("escolha uma opcao\n");
 printf("1 - combos\n");
 printf("2 - lanches\n");
 printf("3 - bebidas\n");
 printf("4 - condimentos especiais\n");

 printf("digite a opcao desejada..:");
  scanf("%d",&opcao);

  switch (opcao){

    case 1:
       printf("voce escolheu a opcao de combos, por favor, informe os detalhes do pedido..:\n");
       
       break;
    case 2:
       printf("voce escolheu a opcao de lanches, por favor, informe os detalhes do pedido..:\n");
       
       break;
    case 3:
       printf("voce escolheu a opcao de bebidas< por favor, informe os detalhes do pedido..:\n");
       
       break;
    case 4:
       printf("voce escolheu a opcao de condimentos especiais, por favor, informe os detalhes do pedido..:\n");

       break;

    default:
        printf("opcao invalida\n");
        break;

  } 
  } else{
        printf("acesso nao autorizado, encerrando programa.\n");
  }
 
 return 0;



}