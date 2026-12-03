#include <stdio.h>
int main () {
    int quantidade_A;
    int quantidade_B;
    int stock_A = 5;
    int stock_B = 10;
    float preco_A = 15.00;
    float preco_B = 7.50;
    float total_A;
    float total_B;
    float total_compra;
    printf("============= LOJA VIRTUAL ============\n");
    printf ("produto A - 15.00 euros \n");
    printf("produto B - 7.50 euros \n");
    printf("quantas unidades de produto A deseja comprar? ");
    scanf("%d", &quantidade_A);
    printf("quantas unidades de produto B deseja comprar?");
    scanf ("%d" , &quantidade_B);
    total_A = quantidade_A * preco_A;
    total_B = quantidade_B * preco_B;
    total_compra = total_A + total_B;
    printf("o total da sua compra e : %.2f euros\n" , total_compra);
    printf("o stock do produto A e : %d unidades\n" , stock_A - quantidade_A);
    printf("o stock do produto B e : %d unidades\n" , stock_B- quantidade_B);

    return 0;


}