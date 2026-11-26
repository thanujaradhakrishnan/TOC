#include <stdio.h>
#include <string.h>
int main()
{
    char s[100];
    printf("Enter string: ");
    scanf("%s",s);
    if(strstr(s,"101")!=NULL)
        printf("Accepted");
    else
        printf("Rejected");
    return 0;
}