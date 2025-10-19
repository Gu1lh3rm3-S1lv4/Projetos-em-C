#include<string.h>
#include <stdio.h>


int imprimirnumero(int n){
  //caso base 
  if (n == 0){
  return;
}
//caso recursivo
 else{
    printf("%d ", n);
    imprimirnumero(n - 1);
}
}
int main (){
 int numero = 10;
 printf("os %d numeros descrecentes sao..:", numero);

 imprimirnumero(numero);
 printf("\n");


}