#include <stdio.h>

int main()
{
    // Girilen 5 sayının katı alıp toplama.
    int sayi, tpsayi, sayac, tplm;
    tpsayi = 5;
    sayac = 0;
    tplm = 0;
    do
    {
        printf("Sayıyı giriniz: ");
        scanf("%d",&sayi);
        tplm = tplm + (sayi * sayi);
        sayac++;
        
    }while(sayac < tpsayi);
    printf("Girilen sayıların karelerinin toplamı: %d",tplm);
    
    return 0;
}