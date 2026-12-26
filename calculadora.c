#include <stdio.h>

int main(void) {
    int num1, num2, operacao;

    printf("Digite um numero: ");
    if (scanf("%d", &num1) != 1) return 1;
    printf("Digite outro numero: ");
    if (scanf("%d", &num2) != 1) return 1;

    printf("Escolha a operacao:\n1 - Soma\n2 - Subtracao\n3 - Multiplicacao\n4 - Divisao\n");
    if (scanf("%d", &operacao) != 1) return 1;

    if (operacao == 1) {
        printf("%d + %d = %d\n", num1, num2, num1 + num2);
    } else if (operacao == 2) {
        printf("%d - %d = %d\n", num1, num2, num1 - num2);
    } else if (operacao == 3) {
        printf("%d * %d = %d\n", num1, num2, num1 * num2);
    } else if (operacao == 4) {
        if (num2 == 0) {
            printf("Erro: divisao por zero.\n");
        } else {
            printf("%d / %d = %.2f\n", num1, num2, (double) num1 / num2);
        }
    } else {
        printf("Operacao invalida.\n");
    }

    return 0;
}
