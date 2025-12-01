#include <stdio.h>

int main()
{
    // kullanıcının girdiği 5 yaşın ortalaması bul.
    float ort;
    int sayac, yas, yassayisi, yastplm;
    yassayisi = 5;
    yastplm = 0;
    sayac = 0;
    
    while(sayac <yassayisi)
    {
        printf("Yaşınızı giriniz: ");
        scanf("%d",&yas);
        yastplm = yastplm + yas;
        sayac++;
    }
    ort = yastplm / yassayisi;
    printf("Yaş ortalaması: %.2f",ort);
    return 0;
}