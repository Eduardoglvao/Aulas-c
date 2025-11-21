/******************************************************************************

Welcome to GDB Online.
GDB online is an online compiler and debugger tool for C, C++, Python, Java, PHP, Ruby, Perl,
C#, OCaml, VB, Swift, Pascal, Fortran, Haskell, Objective-C, Assembly, HTML, CSS, JS, SQLite, Prolog.
Code, Compile, Run and Debug online from anywhere in world.

*******************************************************************************/
#include <stdio.h>

int main()
{
    int idade;
    int num = 12; //varievel num recebe o valor 10
    printf("\nO valor atribuido para num é: %i\n",num);
    
    num = num *2;
    printf("Digite a sua idade: ");
    scanf("%i",&idade);//Leia passar dois argumentos: ident tipo, endereço da variavel
    printf("A sua idade é %i anos\n",idade);
    
    printf("O numero atribuido foi %d\n",num);
    printf("O numero escrito foi %i\n",45);

    return 0;
}
