#include <stdio.h>

int main() {
    float sharpeOrani, ortalamaGetiri, risksizOran, standartSapma;

    printf("Ortalama getiriyi giriniz: ");
    scanf("%f", &ortalamaGetiri);
    printf("Risksiz orani giriniz: ");
    scanf("%f", &risksizOran);
    printf("Standart sapmayi giriniz: ");
    scanf("%f", &standartSapma);

    sharpeOrani = (ortalamaGetiri-risksizOran)/standartSapma;
    printf("Sharpe orani: %.2f\nSonuç: ", sharpeOrani);
    if (sharpeOrani < 1.0) {
        printf("zayıf");
    } else if ((sharpeOrani >= 1.0) && (sharpeOrani < 2.0)) {
        printf("iyi");
    } else if ((sharpeOrani >= 2.0) && (sharpeOrani < 3.0)) {
        printf("çok iyi");
    } else {
        printf("mükemmel");
    }

    return 0;
}