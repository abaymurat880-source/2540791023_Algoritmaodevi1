#include <stdio.h>

int main()
{
    int i, f = 1;
    
    printf("Sayıyı giriniz: ");
    scanf("%d",&i);
    
    for(i ; i > 0 ;i--)
    {
        f = f * i;
    }
    printf("%d",f);
    return 0;
}