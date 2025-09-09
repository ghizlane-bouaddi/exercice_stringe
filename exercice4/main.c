#include <stdio.h>
#include <string.h>

int main()
{
   char text1[20],text2[20];
   int trouve=0;
   printf("veuillezsaiser le text1 :");
   scanf("%s",text1);

   printf("veuillez saiser le text2 :");
   scanf("%s",text2);

   trouve=strcmp(text1,text2);
   if(trouve==0){
    printf("comprison ");
   }else{
       printf("non comorison");
   }
   printf("%s",text1);
    return 0;
}
