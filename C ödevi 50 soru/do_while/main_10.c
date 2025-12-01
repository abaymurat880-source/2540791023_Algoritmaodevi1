#include <stdio.h>

int main()
{
    // Bir para üstü hesaplama.
    int para, sayac ,toplam, nakit, kalan;
    sayac = 0;
    toplam = 0;
    kalan = 0;
    nakit = 200;
    do
    {
        printf("Tutarı giriniz: ");
        scanf("%d",&para);
        
        toplam = toplam + para;
        kalan = nakit - toplam;
        sayac++;

    }while(sayac < 5);
    printf("Kalan paramız: %d",kalan);

    return 0;
}