
Aim:Develop a C program using functions to delete N characters from a given position in a string.

#include <stdio.h>
#include <string.h>
int main()
{
    char str[100];
    int pos, n, i, len;
    printf(" 26p61a05w3 Enter a string: ");
    scanf("%s", str);
    printf("Enter position: ");
    scanf("%d", &pos);
    printf("Enter number of characters: ");
    scanf("%d", &n);
    len = strlen(str);
    if (pos < 1 || n < 0 || pos + n - 1 > len)
    {
        printf("Invalid position");
        return 0;
    }
    for (i = pos - 1; i <= len - n; i++)
        str[i] = str[i + n];
    printf("Resulting string: %s", str);
    return 0;
}


