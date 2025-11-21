
#include <stdio.h>

int main()
{
    int n1,n2,n3;
    
printf("Digite o 1º numero inteiro ");
scanf("%d" ,&n1);

printf("Digite o 2º numero inteiro ");
scanf("%d" ,&n2);

printf("Digite o 3º numero inteiro ");
scanf("%d" ,&n3);

// considere n1 menor

if(n1< n2){
    if(n2 <  n3){
        printf("%d - %d- %d \n",n1,n2,n3);
    }
  else{
    printf("%d - %d- %d \n",n1,n3,n2);
  }
}

// considere n2 menor

if(n2< n1){
    if(n1 <  n3){
        printf("%d - %d- %d \n",n2,n1,n3);
    }
  else{
    printf("%d - %d- %d \n",n2,n3,n1);
  }
}
// considere n3 menor

if(n3< n1){
    if(n2 <  n3){
        printf("%d - %d- %d \n",n3,n1,n2);
    }
  else{
    printf("%d - %d- %d \n",n3,n2,n1);
  }
}
   return 0;
}