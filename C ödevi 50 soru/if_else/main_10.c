#include <stdio.h>

int main()
{
    int s1,s2;
    printf("1. Sayıyı giriniz: ");
    scanf("%d",&s1);
    
    printf("2. Sayıyı giriniz: ");
    scanf("%d",&s2);
    
    if(s1 % 2 == 0 && s2 % 2 == 0)
    {
        printf("Bu iki sayı ortak bölünür.");
    }
    else
    {
        printf("Bu iki sayı ortak bölünmez.");
    }
    return 0;
}