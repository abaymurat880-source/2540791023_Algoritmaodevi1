#include <stdio.h>

int main()
{
    // Girilen 5 sayının ortalamasını bul.
    int sayi, tpsayi, sayac;
    float tplmsayi;
    tpsayi = 5;
    sayac = 0;
    tplmsayi = 0;
    do
    {
        printf("Sayıyı giriniz: ");
        scanf("%d",&sayi);
        tplmsayi = tplmsayi + sayi;
        sayac++;
        
    }while(sayac < tpsayi);
    printf("ortalaması: %.2f",tplmsayi / tpsayi);
    
    return 0;
}