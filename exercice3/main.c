#include <stdio.h>
#include <string.h>

int main()
{
    char text1[20],text2[20];

    printf("veuillez saiser le text 1:");
    scanf("%s",text1);

    printf("veuillez saiser le text 2 :");
    scanf("%s",text2);


    printf("%s",strcat(text1,text2));
    return 0;
}
