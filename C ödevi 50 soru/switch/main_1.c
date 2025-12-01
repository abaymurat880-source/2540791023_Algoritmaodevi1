#include <stdio.h>

int main()
{
    // 1 ile 10 aralığında sayı giriniz onun dışında hata versin;
    int sayi;
git: 
    printf("Sayıyı giriniz: ");
    scanf("%d",&sayi);
    
    if(sayi >= 0 && sayi <= 10)
    {
        switch(sayi)
        {
            case 0:
                printf("Sayi 0.");
                break;
                
            case 1:
                printf("Sayi 1.");
                break;
                
            case 2:
                printf("Sayi 2.");
                break;
                
            case 3:
                printf("Sayi 3.");
                break;
                
            case 4:
                printf("Sayi 4.");
                break;
                
            case 5:
                printf("Sayi 5.");
                break;
                
            case 6:
                printf("Sayi 6.");
                break;
                
            case 7:
                printf("Sayi 7.");
                break;  
            
            case 8:
                printf("Sayi 8.");
                break; 
                
            case 9:
                printf("Sayi 9.");
                break;    
            
            case 10:
                printf("Sayi 10.");
                break;    
        }
    }
    
    else
    {
        printf("Hatalı sayı girişi yaptınız.");
        goto git;
    }
    return 0;
}