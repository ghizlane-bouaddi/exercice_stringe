#include <stdio.h>
#include <string.h>

int main()
{
    char text[20];
    printf("veuillez saiser le text:");
    scanf("%s",text);

    printf("%s",strlwr(text));


    return 0;
}
