#include <stdio.h>

int main()
{
    int s1,s2,sonuc;
    char islem;
    printf("1. sayıyı giriniz: ");
    scanf("%d",&s1);
    
    printf("2. sayıyı giriniz: ");
    scanf("%d",&s2);
    
    printf("İşlemi seçiniz: ");
    scanf(" %c",&islem);
    
    if(islem == '+')
    {
        sonuc = s1 + s2;
        printf("Sonuç: %d .",sonuc);
    }
    else if(islem == '-')
    {
        sonuc = s1 - s2;
        printf("Sonuç: %d .",sonuc);
    }
    else if(islem == '*')
    {
        sonuc = s1 * s2;
        printf("Sonuç: %d .",sonuc);
    }
    else if(islem == '/')
    {
        sonuc = s1 / s2;
        printf("Sonuç: %d .",sonuc);
    }
    
    else
    {
        printf("Gecersiz islem girdiniz!");
    }
    return 0;
}