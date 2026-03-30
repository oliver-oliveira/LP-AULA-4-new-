#include <stdio.h>
int main() {
    int numero;

    printf("Digite um numero: ");
    scanf("%d", &numero);

    while (numero <= 10) {
        printf("%d\n", numero);
        numero = numero + 1;
    }

    return 0;
}