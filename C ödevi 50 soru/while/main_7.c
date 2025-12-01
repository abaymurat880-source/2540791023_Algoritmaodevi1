#include <stdio.h>

int main()
{
    // kullanıcının girdiği 6 sayının çift yada tekini bul.
    int sayac, sayi, sayilar;
    sayilar = 6;
    sayac = 0;
    
    while(sayac < sayilar)
    {
        printf("Sayı giriniz: ");
        scanf("%d",&sayi);
        if(sayi % 2 == 0)
        {
            printf("%d-Çift sayıdır. \n",sayi);
        }
        else
        {
            printf("%d-Tek sayıdır. \n",sayi);
        }
        sayac++;
    }
    return 0;
}