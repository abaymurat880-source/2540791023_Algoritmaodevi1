#include <stdio.h>

int main()
{
    // kullanıcının girdiği 5 sayının toplamını bul.
    int sayac, sayi, nt, tplm;
    sayi = 5;
    tplm = 0;
    sayac = 0;
    
    while(sayac < sayi)
    {
        printf("Sayıyı giriniz: ");
        scanf("%d",&nt);
        tplm = tplm + nt;
        sayac++;
    }
    printf("Toplamı: %d",tplm);
    return 0;
}