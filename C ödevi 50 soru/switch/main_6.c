#include <stdio.h>

int main()
{
    // Girilen sayının karesini ve küpünü bulma program.
    int secim, alan, kenar, yukseklik, taban;
    
    printf("1 - Karesini alanı\n");
    printf("2 - Üçgenin alanı\n");
    printf("Seçiminiz: ");
    scanf("%d", &secim);

    switch(secim) 
    {
        case 1:
            printf("Karenin kenar giriniz: ");
            scanf("%d",&kenar);
            alan = kenar * kenar;
            printf("Karenin alanı: %d \n",alan);
            break;

        case 2:
            printf("Üçgenin taban uzunluğunu giriniz: ");
            scanf("%d", &taban);
            printf("Üçgenin yüksekliğini giriniz: ");
            scanf("%d", &yukseklik);
            alan = (taban * yukseklik) / 2;
            printf("Üçgenin alanı: %d \n",alan);
            break;
            
        default:
            printf("Hatalı giriş yaptınız.");
    }
    return 0;
}