#include <stdio.h>

int main()
{
    int i, s = 1;
    
    for(i = s; i <= 10; i++)
    {
        s = i*i;
        printf("%d \n",s);
    }
    
    return 0;
}