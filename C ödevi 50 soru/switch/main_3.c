#include <stdio.h>

int main()
{
    // Mevsimleri bulan program.
    int mevsim;

    printf("Mevsim seçiniz:\n");
    printf("1 - İlkbahar\n");
    printf("2 - Yaz\n");
    printf("3 - Sonbahar\n");
    printf("4 - Kıs\n");
    printf("Seçiminiz hangisi: ");
    scanf("%d",&mevsim);

    switch(mevsim) {
        case 1:
            printf("İlkbahar ayları: Mart, Nisan, Mayıs");
            break;

        case 2:
            printf("Yaz ayları: Haziran, Temmuz, Ağustos");
            break;

        case 3:
            printf("Sonbahar ayları: Eylül, Ekim, Kasım");
            break;

        case 4:
            printf("Kış ayları: Aralık, Ocak, Şubat");
            break;

        default:
            printf("Hatalı bir mevsim seçtiniz.");
    }

    
    return 0;
}