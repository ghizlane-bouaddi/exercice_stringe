#include <stdio.h>
#include <string.h>

int main()
{
    char text[20];
    printf("veuillez saiser text :");
    scanf("%s",text);

    printf("%s ",strupr(text));
    return 0;
}
