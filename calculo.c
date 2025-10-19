#include <stdio.h>
#include <math.h>
#include <string.h>


float calcularsalariobruto(float valorhora,float horatrabalhada){
  return horatrabalhada * valorhora;

};


int main(){

float valorhora, horatrabalhada;

printf("informe o valor da hora..:");
scanf("%f", &valorhora);

printf("informe as horas trabalhadas..:");
scanf("%f", &horatrabalhada);

float  result = calcularsalariobruto(valorhora,horatrabalhada);

printf("o salario bruto deste mes...:R$ %.2f\n", result);





}