#include <stdio.h>

int main()
{
    // ATM para yatırma para çekme programı.
    int secim, miktar, bakiye;
    bakiye = 1000;
    miktar = 0;
    
    printf("1. Bakiye Görüntüle\n");
    printf("2. Para Yatır\n");
    printf("3. Para Çek\n");
    printf("4. Çıkış\n");
git:
    printf("Seçiminizi yapınız: ");
    scanf("%d",&secim);
    
    switch(secim) 
    {
        case 1:
            printf("Bakiyeniz: %.2f TL\n",bakiye);
            break;
            
        case 2:
            printf("Yatırmak istediğiniz miktarı giriniz: ");
            scanf("%d", &miktar);
            bakiye = bakiye + miktar;  
            printf("Yeni bakiyeniz: %d TL\n",bakiye);
            break;
            
        case 3:
            printf("Çekmek istediğiniz miktarı giriniz: ");
            scanf("%lf", &miktar);
            bakiye = bakiye - miktar;  
            printf("Yeni bakiyeniz: %d TL\n",bakiye);
            break;
            
        case 4:
            printf("Çıkış yapılıyor. Teşekkürler.\n");
            break;
            
        default:
            printf("Hatalı seçim! Lütfen 1-4 arasında bir sayı giriniz.\n");
            goto git;
    }

    
    return 0;
}