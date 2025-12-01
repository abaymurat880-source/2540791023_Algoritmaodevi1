#include <stdio.h>

int main()
{
    float ort;
    int sayac, ogrenci, nt, tpnot;
    sayac = 0;
    ogrenci = 3;
    tpnot = 0;
    
    while(sayac < ogrenci)
    {
        printf("Notu giriniz: ");
        scanf("%d",&nt);
        tpnot = tpnot + nt;
        sayac++;
    }
    ort = tpnot / ogrenci;
    printf("Sınıf ortalaması: %.2f",ort);
    
    return 0;
}