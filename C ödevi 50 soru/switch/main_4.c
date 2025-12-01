#include <stdio.h>

int main()
{
    // Çift ya da tek sayıyı bulan program.
    int sayi;

    printf("Sayıyı giriniz: ");
    scanf("%d",&sayi);

    switch(sayi % 2) 
    {
        case 0:
            printf("%d - Sayı çifttir.",sayi);
            break;

        case 1:
            printf("%d - Sayı tektir.",sayi);
            break;
    }
    return 0;
}