
#include <stdio.h>

int main() {

    float valor_compra, valor_parcela, valor_desconto;
    int num_parcelas;
    
    
    printf("Digite o valor da compra: ");
    scanf("%d",&num_parcelas);
    
    if (num_parcelas == 1){
        valor_desconto = valor_compra * 0.05;
        printf("O valor da compra á vista com desconto é de R$ %.2f.\n", valor_compra - valor_desconto);
    }
    else if (num_parcelas == 2) {
        valor_parcela = valor_compra / 2 ;
        printf("O valor de cada parcela será de R$ %.2f.\n",valor_parcela);
    }
    else {
        printf("Opção invalida.\n");
    }

    return 0;
}
