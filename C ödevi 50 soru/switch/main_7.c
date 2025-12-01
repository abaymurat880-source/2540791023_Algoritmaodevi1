#include <stdio.h>

int main()
{
    // Girilen sayının karesini ve küpünü bulma program.
    int secim, cevre, kisa_K, uzun_K, ucgen_K1, ucgen_K2, ucgen_K3;
    
    printf("1 - Karesini alanı\n");
    printf("2 - Üçgenin alanı\n");
    printf("Seçiminiz: ");
    scanf("%d",&secim);

    switch(secim) 
    {
        case 1:
            printf("Dikdörtgenin kısa kenarını giriniz: ");
            scanf("%d",&kisa_K);
            printf("Dikdörtgenin uzun kenarını giriniz: ");
            scanf("%d",&uzun_K);
            cevre = 2 * (kisa_K + uzun_K);
            printf("Dikdörtgenin çevresi: %d \n",cevre);
            break;

        case 2:
            printf("Üçgenin 1. kenarını giriniz: ");
            scanf("%d",&ucgen_K1);
            printf("Üçgenin 2. kenarını giriniz: ");
            scanf("%d",&ucgen_K2);
            printf("Üçgenin 3. kenarını giriniz: ");
            scanf("%d",&ucgen_K3);
            cevre = ucgen_K1 + ucgen_K2 + ucgen_K3;
            printf("Üçgenin çevresi: %d \n",cevre);
            break;
            
        default:
            printf("Hatalı giriş yaptınız.");
    }
    return 0;
}