#include <stdio.h>

int main()
{
    // kullanıcının girdiği 5 sayının 20'den küçükğünü bul.
    int sayac, sayi, sayilar, saayitp;
    sayilar = 5;
    saayitp = 0;
    sayac = 0;
    
    while(sayac < sayilar)
    {
        printf("Sayı giriniz: ");
        scanf("%d",&sayi);
        
        if(sayi < 20)
        {
            printf("%d - 20'den küçüktür. \n",sayi);
        }
        else if(sayi > 20)
        {
            printf("%d - 20'den büyüktür. \n",sayi);
        }
        else
        {
            printf("%d - 20'e eşittir. \n",sayi);
        }
        sayac++;
    }
    return 0;
}