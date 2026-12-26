#include <stdio.h>
#include <string.h>

int main(void) {
    char nome[30];
    int codigoCliente;
    char resposta[10];

    printf("Digite o nome do cliente: ");
    if (scanf("%29s", nome) != 1) return 1;

    printf("Digite o codigo do cliente: ");
    if (scanf("%d", &codigoCliente) != 1) return 1;

    printf("Voce quer ver os dados armazenados? (sim ou nao)\n");
    if (scanf("%9s", resposta) != 1) return 1;

    if (strcmp(resposta, "sim") == 0) {
        printf("NOME: %s\nCODIGO: %d\n", nome, codigoCliente);
    } else {
        printf("OK! Ate mais!\n");
    }

    return 0;
}
