#include <stdio.h>
#include <stdlib.h>

int main()
{
   char text[20];
   int i,j;
   printf("veuillez saiser text :");
   fgets(text,sizeof(text),stdin);

    for(i=0;i<20;i++){
        if(text[i]==' '){
            for(j=0;i<20;j++){
                text[j]=text[j+1];
            }
        }
    }

    printf("%s ",text[i]);
    return 0;
}
