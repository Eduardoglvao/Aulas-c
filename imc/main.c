
#include <stdio.h>

int main() {
    float altura, peso, imc;


    printf("Digite sua altura em metros: ");
    scanf("%f", &altura);

    printf("Digite seu peso em quilos: ");
    scanf("%f", &peso);


    imc = peso / (altura * altura);


    printf("\nSeu IMC e: %.2f\n", imc);


    if (imc < 18.5) {
        printf("Voce está abaixo do peso.\n");
    } else if (imc >= 18.5 && imc < 25) {
        printf("Seu peso está normal.\n");
    } else if (imc >= 25 && imc < 30) {
        printf("Voce está com sobrepeso.\n");
    } else {
        printf("Voce está obeso.\n");
    }

   return 0;
}