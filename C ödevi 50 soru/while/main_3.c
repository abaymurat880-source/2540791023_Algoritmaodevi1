#include <stdio.h>

int main()
{
    int s, i = 1;
    printf("Sayısını girin: ");
    scanf("%d", &s);

    while(i <= s) 
    {
        if(i % 2 != 0)
        {
            printf("%d ", i);
        }
        i++; 
    }
    printf("\n");
    return 0;
}