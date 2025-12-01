#include <stdio.h>

int main()
{
    int s1,s2,s3,prj,ort;
git:
    
    printf("1. Sınav notunu giriniz: ");
    scanf("%d",&s1);
    
    printf("2. Sınav notunu giriniz: ");
    scanf("%d",&s2);
    
    printf("3. Sınav notunu giriniz: ");
    scanf("%d",&s3);
    
    printf("Proje notunu giriniz: ");
    scanf("%d",&prj);
    
    ort = (s1 + s2 + s3 + prj)/4;
    
    if(ort >= 0 && ort <= 100)
    {
        
    
    if(ort < 50)
    {
        printf("Dersten kaldınız: %d - FF",ort);
    }
    else if(ort >= 50 && ort < 60)
    {
        printf("Sınav Notunuz: %d - DD",ort);
    }
    else if(ort >= 60 && ort < 70)
    {
        printf("Sınav Notunuz: %d - CC",ort);
    }
    else if(ort >= 70 && ort < 85)
    {
        printf("Sınav Notunuz: %d - BB",ort);
    }
    else if(ort >= 85)
    {
        printf("Sınav Notunuz: %d - AA",ort);
    }
    
    }
    else
    {
        printf("Böyle bir sayı olamaz tekrar giriniz. \n");
        goto git;
    }
    return 0;
}