#include <stdio.h>

int main()
{
    int i, s = 0;
    
    for(i = 1; i <= 100 ;i +=2)
    {
        s = s + i;
    }
    printf("%d",s);
    return 0;
}