#include <stdio.h>
#include <string.h>

int main (){

//comando while
printf("while\n");

int contador = 1;
while (contador <= 5){
    printf("%d Guilherme\n", contador);
     contador++; //&& contador = contador = 1
}
//for 
printf("for\n");
 
 for(int i = 1; i <= 10; i++){
    printf("%d Guilherme\n", i);
 }
//do while
printf("do while\n");

int cont = 1;
do{
 printf("%d Guilherme\n", cont);
 cont++;
 
}while(cont <= 15);
 

}