#include <stdio.h>

int main()
{
    // 4 işlemi yapan program;
    char islem;
    int s1, s2, sonuc;
    
    printf("1. Sayıyı giriniz: ");
    scanf("%d",&s1);
    
    printf("2. Sayıyı giriniz: ");
    scanf("%d",&s2);
    
    printf("İşlemi seçiniz giriniz: ");
    scanf(" %c",&islem);  --> Boşluk bırakmalısın.
    
    switch(islem)
    {
        case '+':
            sonuc = s1 + s2;
            printf("Sonuç: %d",sonuc);
            break;
            
        case '-':
            sonuc = s1 - s2;
            printf("Sonuç: %d",sonuc);
            break;
        
        case '*':
            sonuc = s1 * s2;
            printf("Sonuç: %d",sonuc);
            break;
        
        case '/':
            if(s2 != 0)
            {
                sonuc = s1 / s2;
                printf("Sonuç: %d",sonuc);
            }
            else
            {
                printf("Sayı 0'a bölünemez.");
            }
            break; 
            
            default:
                printf("Hatalı işlem girdiniz.");
            
    }
    
    return 0;
}