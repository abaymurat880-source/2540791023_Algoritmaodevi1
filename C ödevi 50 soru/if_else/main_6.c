#include <stdio.h>

int main()
{
    int a,b,c;
    printf("Birinci sayıyı giriniz: ");
    scanf("%d",&a);
    
    printf("İkinci sayıyı giriniz: ");
    scanf("%d",&b);
    
    printf("Üçüncü sayıyı giriniz: ");
    scanf("%d",&c);
    
    if(a > b && a > c)
    {
        printf("A en büyüktür.");
    }
    else if(b > a && b > c)
    {
        printf("B en büyüktür.");
    }
    else
    {
        printf("C en büyüktür.");
    }
    return 0;
}