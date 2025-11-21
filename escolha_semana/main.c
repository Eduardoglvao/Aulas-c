#include <stdio.h>

int main()
{
 // exebir o dia da semana para o usuario
 
 int num;
 
 printf("1- domingo\n");
  printf("2- segunda\n");
   printf("3- terça\n");
    printf("4- quarta\n");
     printf("5- quinta\n");
      printf("6- sexta\n");
       printf("7- sabado\n");
       
       printf("escolha um numero de 1 a 7 e mostrarei o dia da semana.\n");
       scanf("%d",&num);
       
       //usando o escolha caso
       
       switch(num){
           
           case 1:
            printf("domingo\n");
           break;
           
           
           case 2:
            printf("segunda\n");
           break;
       
       case 3:
            printf("terça\n");
           break;
       
       case 4:
            printf("quarta\n");
           break;
       
       case 5:
            printf("quinta\n");
           break;
       
       case 6:
            printf("sexta\n");
           break;
       
       case 7:
            printf("sabado\n");
           break;
           
           default:
           printf("opção inválifa\n");
       }
       

    return 0;
}
