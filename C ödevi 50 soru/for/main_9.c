#include <stdio.h>

int main()
{
    int i,s;
    
    for(i = 1; i <= 100; i++)
    {
        if(i%5==0)
        {
            s = i*i;
            printf("%d-",s);
        }
    }
    return 0;
}