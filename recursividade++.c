#include<string.h>
#include <stdio.h>
#include <math.h>


int fibonacci(int n){
  if (n <= 1){
    return n;
  }
  else{
    return fibonacci(n - 1) + fibonacci(n - 2);
  }
}


int main (){

 int termo;
  printf("digite o termo de fibonacci desejado..:");
  scanf("%d", &termo);
  
  printf("o termo de fibonacci %d e %d:", termo, fibonacci(termo)); 


}