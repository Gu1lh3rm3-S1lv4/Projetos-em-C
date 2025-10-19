 #include <stdio.h>
 #include <math.h>

 int main (){

 float nota1, nota2, nota3, media;

 printf("digite a primeira nota:");
 scanf("%f", &nota1);

 printf("digite a segunda nota:");
 scanf("%f", &nota2);

 printf("digite a terceira nota:");
 scanf("%f", &nota3);

 media = (nota1 + nota2 + nota3) /2;

 if (media >= 70){
   printf("aluno aprovado.\n");

 }else if ( media >= 40){
 printf("aluno em exame.\n");

}else  
   printf("aluno reprovado.\n");

  printf("a media do aluno é: %.2f", media);




}