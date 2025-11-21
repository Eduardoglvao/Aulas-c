/******************************************************************************

Welcome to GDB Online.
  GDB online is an online compiler and debugger tool for C, C++, Python, PHP, Ruby, 
  C#, OCaml, VB, Perl, Swift, Prolog, Javascript, Pascal, COBOL, HTML, CSS, JS
  Code, Compile, Run and Debug online from anywhere in world.

*******************************************************************************/
#include <stdio.h>
#include <string.h>

int main()
{

 //*programa para receber a resposta de sim ou nao do usuario
 
  char resposta[4];
  
  printf("Voce gostaria de participar da nossa pesquisa? (sim/não) ");
  scanf("%s",resposta);
  
  if(strcmp(resposta,"sim") == 0) // 0 se verdadeiro
  {
      
 
      printf("agredeço sua escolha.\n");
  }
  else{
      printf("Sem problemas, muito obrigadp(a).\a");
  }
 
 
 
 
 
 
    return 0;
}