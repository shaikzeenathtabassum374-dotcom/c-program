Aim:Develop a C program using functions to insert a substring into a given string at a specified position.

#include <stdio.h>
#include <string.h>
int main()
{
    char str[200], sub[100];
    int pos, i, len, n;
    printf(" 26P61A05W3 Enter main string: ");
    scanf("%s", str);
    printf("Enter substring: ");
    scanf("%s", sub);
    printf("Enter position: ");
    scanf("%d", &pos);
    len = strlen(str);
    n = strlen(sub);
    if (pos < 1 || pos > len + 1)
    {
        printf("Invalid position");
        return 0;
    }
    for (i = len; i >= pos - 1; i--)
        str[i + n] = str[i];
    for (i = 0; i < n; i++)
        str[pos - 1 + i] = sub[i];
    printf("Resulting string: %s", str);
    return 0;
}



 
