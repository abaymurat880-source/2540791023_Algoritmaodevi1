#include <stdio.h>

int main()
{
    // 1 den 100 kadar çift sayıların toplamı.
    int sayi, toplam;
    toplam = 0;
    sayi = 1;
    
    do
    {
        if(sayi % 2 == 0)
        {
            toplam = toplam + sayi;
        }
         sayi++;
        
    }while(sayi <= 100);
    printf("TOPLAM: %d",toplam);
    
    return 0;
}