#include <stdio.h>
#include <stdlib.h>

int main()
{
   char text[20];
   char A;
   int temp=0;
   printf("veuillez saiser le text :");
   scanf("%s",text);

   printf("veuillez saiser le A:");
   scanf(" %c",&A);

   for(int i=0;i<20;i++){
    if(text[i]==A){
        temp++;
    }
   }

   printf("%d",temp);
    return 0;
}
