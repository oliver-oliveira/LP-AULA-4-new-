#include <stdio.h>
int main() {
    int opcao;

    printf("Escolha o tipo de cliente:\n");
    
    printf("1 - casal\n");
    printf("2 - familia com crianca\n");
    printf("3 - outros\n");
    
    printf("Digite a opcao: ");
    scanf("%d", &opcao);

    switch(opcao) {
        case 1:
            printf("Indicar area jardim.\n");
            break;
            
        case 2:
            printf("Indicar area brinquedos.\n");
            break;
            
        case 3:
            printf("Indicar area vip.\n");
            break;
            
        default:
            printf("invalido.\n");
    }

    return 0;
}