#include <string.h>
#include <stdio.h>
#include <math.h>

int main (){

int matA [3] [3];
char resp = 'S';


 while (resp == 'S' || resp == 's'){

    printf(" ** entre com os dados da matriz **\n");

    for (int i = 0; i < 3; i++){
     for (int j = 0; j < 3; j++){
      scanf("%d", &matA[i][j]);
     }
     printf("\n");
    }


    for (int i = 0; i < 3; i++){
     for (int j = 0; j < 3; j++){
      printf(" %d",matA[i][j]);
     }
     printf("\n");
    }
//printf("programacao\n");

 printf("deseja continuar ? <S = SIM>..:" );
  scanf(" %c", &resp);
}
 printf("Fim do programa!\n");

}