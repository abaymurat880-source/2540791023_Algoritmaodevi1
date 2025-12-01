#include <stdio.h>

int main()
{
    int i, t, s = 0;
    for(i = 1; i <= 20; i+=2)
    {
        s = s + i;
        t = s * s;
    }
    printf("Tek sayılar toplamı: %d \n",s);
    printf("Tek sayılar toplamının karesi: %d",t);
    return 0;
}