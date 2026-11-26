#include <stdio.h>
#include <string.h>
int main()
{
    char s[100];
    printf("Enter string: ");
    scanf("%s",s);
    int n=strlen(s);
    if(n>=2 && s[0]=='o' && s[n-1]=='1')
        printf("Accepted");
    else
        printf("Rejected");
    return 0;
}