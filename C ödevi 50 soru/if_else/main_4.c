#include <stdio.h>

int main()
{
    int sifre;
    
    printf("Şifreyi giriniz: ");
    scanf("%d",&sifre);
    
    if(sifre == 1234)
    {
        printf("Doğru giriş yaptınız.");
    }
    else
    {
        printf("Yanlış giriş yaptınız.");
    }
    return 0;
}