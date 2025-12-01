#include <stdio.h>

int main()
{
    int s1,s2,s3,tp,i;
    
    printf("1. sayıyı giriniz: ");
    scanf("%d",&s1);
    
    printf("2. sayıyı giriniz: ");
    scanf("%d",&s2);
    
    printf("3. sayıyı giriniz: ");
    scanf("%d",&s3);
    
    for(i = 0; i < 1; i++)
    {
        tp = s1 + s2 + s3;
        printf("%d",tp);
    }
    return 0;
}