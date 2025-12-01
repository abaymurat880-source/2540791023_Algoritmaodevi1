#include <stdio.h>

int main()
{
    // kullanıcının girdiği 5 sayının çift toplamı bul.
    int sayac, sayi, sayilar, saayitp;
    sayilar = 5;
    saayitp = 0;
    sayac = 0;
    
    while(sayac < sayilar)
    {
        printf("Sayı giriniz: ");
        scanf("%d",&sayi);
        
        if(sayi % 2 == 0)
        {
            saayitp = saayitp + sayi;
        }
        sayac++;
    }
    printf("Çift sayılar toplamı: %d",saayitp);
    return 0;
}