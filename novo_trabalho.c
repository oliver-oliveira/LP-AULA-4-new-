#include <stdio.h>
int main() {
    int h, m;
    int total_M, retiradas;
    int minutos_A, minutos_R;
    int h_Add, m_Add, h_Ret, m_Ret;

    printf("Digite as horas trabalhadas: ");
    scanf("%d", &h);

    printf("Digite os minutos trabalhados: ");
    scanf("%d", &m);

    total_M = h * 60 + m;

    retiradas = total_M - 480;

    minutos_A = (retiradas > 0) ? retiradas : 0;
    minutos_R   = (retiradas < 0) ? -retiradas : 0;

    h_Add = minutos_A / 60;
    m_Add = minutos_A % 60;

    h_Ret = minutos_R / 60;
    m_Ret = minutos_R % 60;

    printf("Horas adicionadas ao banco: %d hora(s) e %d minuto(s)\n", h_Add, m_Add);
    printf("Horas retiradas do banco: %d hora(s) e %d minuto(s)\n", h_Ret, m_Ret);

    return 0;
}