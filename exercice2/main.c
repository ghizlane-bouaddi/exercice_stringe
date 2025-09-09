#include <stdio.h>
#include <string.h>

int main()
{
   char text[50];
   printf("veuillez saiser le text :");
   scanf("%s",text);

   int longeaur=0;

   while(text[longeaur]!='\0'){
    longeaur++;
   }

   printf("%d",longeaur);
    return 0;
}
