#include <stdio.h>

int main()
{
    int i, f = 1;
     printf("Sayıyı giriniz: ");
     scanf("%d",&i);
    
    while(i >= 1)
    {
        f = f * i;
        i--;
        
    }
    printf("Faktöryel: %d",f);
    return 0;
}