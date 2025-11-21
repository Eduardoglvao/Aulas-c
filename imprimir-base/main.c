
#include <stdio.h>

int main()
{
  //IMPRIMIR BASES: 10,8,16 e caractere ASC
  
  int numero;
  
  printf("Digite um Número inteiro aqui ==> ");
  scanf("%d",&numero);
  printf("O numero na base 10 é:  %d\n",numero);
  printf("O numero na base 8  é:  %o\n",numero);
  printf("O numero na base 16 é:  %x\n",numero);
  printf("O caractere ASC     é:  %c\n",numero);
  

    return 0;
}
