#include <stdio.h>

int main()
{
    int saat;

    printf("Kaç saat otoparkta: ");
    scanf("%d",&saat);
    
    if(saat >= 0 && saat <= 24)
    {
        
    
    if(saat >= 0 && saat <= 3)
    {
        printf("Tutar: 200 TL'dir. İyi Günler Dileriz:) ",saat);
    }
    else if(saat >= 4 && saat <= 8)
    {
        printf("Tutar: 350 TL'dir. İyi Günler Dileriz:) ",saat);
    }
     else if(saat >= 9 && saat <= 16)
    {
        printf("Tutar: 450 TL'dir. İyi Günler Dileriz:) ",saat);
    }
     else
    {
        printf("Tutar: 550 TL'dir. İyi Günler Dileriz:) ",saat);
    }
    
    }
    else
    {
        printf("Tutar: 700 TL'dir. İyi Günler Dileriz:) ",saat);
    }
    
    return 0;
}