/******************************************************************************

Welcome to GDB Online.
  GDB online is an online compiler and debugger tool for C, C++, Python, PHP, Ruby, 
  C#, OCaml, VB, Perl, Swift, Prolog, Javascript, Pascal, COBOL, HTML, CSS, JS
  Code, Compile, Run and Debug online from anywhere in world.

*******************************************************************************/
#include <stdio.h>

int main()
{
    //imprimir na tela os numeros de 0 até 10
    
    int cont = 0;// controlar o laço iniciando em 0
    
    while(cont <= 10)
    {
    printf("%d",cont);
    cont = cont +1; // cont++;
    }   
    
    
    return 0;
}