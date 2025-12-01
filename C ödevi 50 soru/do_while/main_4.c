#include <stdio.h>

int main()
{
    // Girilen 5 sayının pozitif olanları bul.
    int sayi, tpsayi, sayac, pztfsayac;
    tpsayi = 5;
    sayac = 0;
    pztfsayac = 0;
    do
    {
        printf("Sayıyı giriniz: ");
        scanf("%d",&sayi);
        if(sayi > 0)
        {
            pztfsayac++;
        }
         sayac++;
        
    }while(sayac < tpsayi);
    printf("Pozitif sayılar: %d",sayac);
    
    return 0;
}