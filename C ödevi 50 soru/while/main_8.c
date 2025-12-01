#include <stdio.h>

int main()
{
    // kullanıcının girdiği 5 sayının pozitif toplamı bul.
    int sayac, sayi, sayilar, saayitp;
    sayilar = 5;
    saayitp = 0;
    sayac = 0;
    
    while(sayac < sayilar)
    {
        printf("Sayı giriniz: ");
        scanf("%d",&sayi);
        if(sayi > 0)
        {
            saayitp = saayitp + sayi;
        }
        else if(sayi < 0)
        {
            printf("%d - Negatiftir. \n", sayi);
        }
        else
        {
            printf("%d - Nötürdür. \n",sayi);
        }
        sayac++;
    }
    printf("Sayılar toplamı: %d",saayitp);
    return 0;
}