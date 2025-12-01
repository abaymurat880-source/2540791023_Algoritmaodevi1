#include <stdio.h>

int main()
{
    // Girilen sayının küpü.
    int sayi, kup;
    do
    {
        printf("Sayıyı giriniz: ");
        scanf("%d",&sayi);
        kup = sayi * sayi *sayi;
        printf("Girilen sayının küpü: %d \n",kup);
        
    }while(sayi != 0);
    return 0;
}