#include <stdio.h>

int main()
{
    int sayi,i,s;
    
    printf("Sayıyı giriniz: ");
    scanf("%d",&sayi);
    
    for(i = 1; i <= 10; i++)
    {
        s = i * sayi;
        printf("%d \n",s);
    }
    return 0;
}