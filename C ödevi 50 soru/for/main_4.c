#include <stdio.h>

int main()
{
    int s1,s2,i;
     printf("1.sayı aralığı: ");
     scanf("%d",&s1);
     
     printf("2.sayı aralığı: ");
     scanf("%d",&s2);
     
     if(s1 <= s2)
     {
         
     for(i = s1; i <= s2 ; i++)
     {
         printf("%d \n",i);
     }
     
     }
     else
     {
         for(i = s2; i <= s1 ; i++)
     {
         printf("%d \n",i);
     }
     }
    return 0;
}