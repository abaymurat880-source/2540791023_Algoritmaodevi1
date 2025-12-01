#include <stdio.h>

int main()
{
    // Girilen sayının küpü.
    float vize, final, ort;
    do
    {
        printf("Vize notunu giriniz: ");
        scanf("%f",&vize);
        
        printf("Final notunu giriniz: ");
        scanf("%f",&final);
        
        ort = (vize * 0.4) + (final * 0.6);
        printf("Ortalamanız: %.2f \n",ort);
        
    }while(0);
    return 0;
}