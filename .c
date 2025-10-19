#include <stdio.h>
#include <string.h>

struct funcionario{
 char nome[50];
  int idade;
   float login;

};

int main(){
    struct funcionario funcionario1;
      strcpy(funcionario1.nome, "guilherme");
      funcionario1.idade = 24;
       funcionario1.login = 9025;
        
        printf("nome.....: %s\n", funcionario1.nome);
         printf("idade...: %d\n",  funcionario1.idade);
          printf("login...: %.2f\n", funcionario1.login);

            

     
}