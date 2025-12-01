#include <stdio.h>

int main()
{
    // Girilen sayının karesini ve küpünü bulma program.
    int sayi, sonuc, secim;

    printf("Sayıyı giriniz: ");
    scanf("%d",&sayi);
    
    printf("1 - Karesini al\n");
    printf("2 - Küpünü al\n");
    printf("Seçiminiz: ");
    scanf("%d", &secim);

    switch(secim) 
    {
        case 1:
            sonuc = sayi * sayi;
            printf("%Karesi: %d",sonuc);
            break;

        case 2:
            sonuc = sayi * sayi * sayi;
            printf("Küpü: %d",sonuc);
            break;
            
        default:
            printf("Hatalı giriş yaptınız.");
    }
    return 0;
}