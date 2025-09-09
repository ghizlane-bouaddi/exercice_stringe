#include <stdio.h>
#include <string.h>
int main()
{
    char text[20];
    printf("veuillez saiser le text :");
    scanf("%s",text);

    int longeur =strlen(text);
    for(int i=longeur-1;i>=0;i--){
        printf("%c",text[i]);
    }

    return 0;
}
