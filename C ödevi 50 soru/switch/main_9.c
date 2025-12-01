#include <stdio.h>

int main()
{
    // Derece bulma program.
    int derece, kategori;
    
    printf("Sıcaklık değerini giriniz: ");
    scanf("%d",&derece);

    if(derece < 0)
    {
        kategori = 1;  // Soğuk
    } 
    else if(derece <= 20) 
    {
        kategori = 2;  // Sıcak
    } 
    else 
    {
        kategori = 3;  // Çok Sıcak
    } 

    switch(kategori) 
    {
        case 1:
            printf("Sıcaklık: %d -> Soğuk\n",derece);
            break;
        case 2:
            printf("Sıcaklık: %d -> Sıcak\n",derece);
            break;
        case 3:
            printf("Sıcaklık: %d -> Çok Sıcak\n",derece);
            break;
            
        default:
            printf("Hata oluştu.\n");
    }
    
    return 0;
}