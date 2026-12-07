Aim: Develop a C program to display the position of a character in a given string or -1 if the character is not present.

#include <stdio.h>
#include <string.h>
int main()
{
    char str[100], ch;
    int i, pos = -1;
    printf("26P61A05W3 Enter a string: ");
    scanf("%s", str);
    printf("Enter a character: ");
    scanf(" %c", &ch);
    for(i = 0; str[i] != '\0'; i++)
    {
        if(str[i] == ch)
        {
            pos = i + 1;
            break;
        }
    }
    printf("Position = %d", pos);
    return 0;
}

