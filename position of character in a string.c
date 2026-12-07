Aim: To develop a C program to display the position of a character ch in a given string S, or display -1 if the character is not present in the string. 

#include <stdio.h>

int main()
{
    char S[100], ch;
    int i, pos = -1;

    printf(" 26p61a05w3 Enter a string: ");
    scanf("%99s", S);

    printf("Enter a character to search: ");
    scanf(" %c", &ch);

    for(i = 0; S[i] != '\0'; i++)
    {
        if(S[i] == ch)
        {
            pos = i;
            break;
        }
    }

    printf("Position of character %c = %d", ch, pos);

    return 0;
}

