#include <string.h>



void movetorre (int n,char origem,char destino,char intermediario){

if(n == 1){
printf("mova o disco %c para %c \n",origem, destino);
return;
}
movetorre(n-1, origem, intermediario, destino);
printf("mova o disco %c para %c\n", origem, destino);
movetorre(n-1, intermediario, destino, origem);
}
int main(){

 movetorre(3,'A','C','B');

 printf("Fim do programa!\n");


}

