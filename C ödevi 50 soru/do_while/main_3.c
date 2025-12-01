#include <stdio.h>

int main()
{
    // Girilen 5 sayının çift olanların toplamı.
    int sayi, toplam, tpsayi, sayac;
    toplam = 0;
    tpsayi = 5;
    sayac = 0;
    do
    {
        printf("Sayıyı giriniz: ");
        scanf("%d",&sayi);
        if(sayi % 2 == 0)
        {
            toplam = toplam + sayi;
        }
         sayac++;
        
    }while(sayac < tpsayi);
    printf("Çift sayıların toplamı: %d",toplam);
    
    return 0;
}