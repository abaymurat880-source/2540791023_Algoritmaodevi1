#include <stdio.h>

int main()
{
   int maas,zam,yil;
   
   printf("Ne kadar maaş alıyorsunuz: ");
   scanf("%d",&maas);
   
   printf("Kaç yıldır çalışıyorsunuz: ");
   scanf("%d",&yil);
   if(maas > 0)
   {
       
   if(yil > 0 && yil <= 1)
   {
       zam = maas * 0.10;
       maas = zam + maas;
       printf("Yeni ücretiniz: %d TL'dir.",maas);
   }
   else if(yil > 1 && yil <= 5)
   {
       zam = maas * 0.20;
       maas = zam + maas;
       printf("Yeni ücretiniz: %d TL'dir.",maas);
   }
   else if(yil > 5 && yil <= 10)
   {
       zam = maas * 0.30;
       maas = zam + maas;
       printf("Yeni ücretiniz: %d TL'dir.",maas);
   }
   else
   {
       zam = maas * 0.40;
       maas = zam + maas;
       printf("Yeni ücretiniz: %d TL'dir.",maas);
   }
   
   }
   else
   {
       printf("Böyle bir değerde maaş yoktur.");
   }
    return 0;
}