#include <stdio.h>

int main()
{
    // Haftanın günlerini bulma program.
    int gun;
    
    printf("Günü seçiniz: ");
    scanf("%d",&gun);

    switch(gun) 
    {
         case 1:
            printf("Pazartesi\n");
            break;
        case 2:
            printf("Salı\n");
            break;
        case 3:
            printf("Çarşamba\n");
            break;
        case 4:
            printf("Perşembe\n");
            break;
        case 5:
            printf("Cuma\n");
            break;
        case 6:
            printf("Cumartesi\n");
            break;
        case 7:
            printf("Pazar\n");
            break;
        default:
            printf("Hatalı seçim. 1 ile 7 arasında bir sayı giriniz.\n");
    }
    return 0;
}