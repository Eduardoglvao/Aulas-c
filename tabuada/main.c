/******************************************************************************

Welcome to GDB Online.
GDB online is an online compiler and debugger tool for C, C++, Python, Java, PHP, Ruby, Perl,
C#, OCaml, VB, Swift, Pascal, Fortran, Haskell, Objective-C, Assembly, HTML, CSS, JS, SQLite, Prolog.
Code, Compile, Run and Debug online from anywhere in world.

*******************************************************************************/
#include <stdio.h>

int main()
{

      //imprimir na tela numeros pares de 0 a 20
      
      int cont = 1;
      int tab;
      
      printf("qual tabuada deseja ver? "); 
      scanf("%d",&tab);
      
      
      while(cont <= 10)
      {
          printf("%d x %d = %d\n",tab,cont,tab*cont);
          cont++;
      }



    return 0;
}
