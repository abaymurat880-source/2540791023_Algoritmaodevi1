#include <stdio.h>

int main()
{
    int i,sayi, s = 0;
    
    printf("Sayıyı giriniz: ");
    scanf("%d",&sayi);
    
    for(i = 0; i <= sayi ;i++)
    {
        s = s + i;
    }
    printf("%d",s);
    return 0;
}