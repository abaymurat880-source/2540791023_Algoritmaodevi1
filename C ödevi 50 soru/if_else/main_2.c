#include <stdio.h>

int main()
{
    int ktp,fyt,indrm;
    
    fyt= 5;
    
    printf("Kaç kitap alıcaksınız: ");
    scanf("%d",&ktp);
    
    if(ktp >= 0 && ktp < 10)
    {
        indrm = fyt * ktp;
        ktp = indrm * 0.9;
        printf("Fiyat: %d",ktp);
    }
    else if(ktp >= 10 && ktp < 20)
    {
        indrm = fyt * ktp;
        ktp = indrm * 0.7;
        printf("Fiyat: %d",ktp);
    }
    else
    {
        indrm = fyt * ktp;
        ktp = indrm * 0.6;
        printf("Fiyat: %d",ktp);
    }
    return 0;
}