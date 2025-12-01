#include <stdio.h>

int main()
{
    // Girilen 5 sayının 5 in katı olanların çarpımı bul.
    int sayi, tpsayi, sayac, carp;
    tpsayi = 5;
    sayac = 0;
    carp = 1;
    do
    {
        printf("Sayıyı giriniz: ");
        scanf("%d",&sayi);
        if(sayi % 5 == 0)
        {
            carp = carp * sayi;
        }
         sayac++;
        
    }while(sayac < tpsayi);
    printf("Sayıların çarpımı: %d",carp);
    
    return 0;
}