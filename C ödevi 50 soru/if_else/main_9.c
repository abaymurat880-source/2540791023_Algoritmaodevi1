#include <stdio.h>

int main()
{
    int yas;
    printf("Yaşınızı giriniz: ");
    scanf("%d",&yas);
    
    if(yas < 18)
    {
        printf("Bilet fiyatı 15 TL.");
    }
    else if(yas >= 18 && yas < 35)
    {
        printf("Bilet fiyatı 25 TL.");
    }
    else if(yas >= 35 && yas < 65)
    {
        printf("Bilet fiyatı 35 TL.");
    }
    
    else
    {
        printf("Bilet fiyatı 10 TL.");
    }
    return 0;
}