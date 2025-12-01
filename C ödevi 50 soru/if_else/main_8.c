#include <stdio.h>

int main()
{
    int derece;
    printf("Dereceyi giriniz: ");
    scanf("%d",&derece);
    
    if(derece < 0)
    {
        printf("Su katı haldedir.");
    }
    else if(derece >= 0 && derece < 100)
    {
        printf("Su sıvı haldedir.");
    }
    else
    {
        printf("Su buhar haldedir.");
    }
    return 0;
}