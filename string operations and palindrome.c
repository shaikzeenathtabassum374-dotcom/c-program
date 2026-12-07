Aim: To Develop a C program  for string operations and palindrome concepts 


#include <stdio.h>
#include <string.h>

// Function to insert a substring
void insert(char str[], char sub[], int pos)
{
    int i, len, sublen;

    len = strlen(str);
    sublen = strlen(sub);

    for(i = len; i >= pos; i--)
    {
        str[i + sublen] = str[i];
    }

    for(i = 0; i < sublen; i++)
    {
        str[pos + i] = sub[i];
    }
}

// Function to delete characters
void delete(char str[], int pos, int n)
{
    int i;

    for(i = pos; str[i + n] != '\0'; i++)
    {
        str[i] = str[i + n];
    }

    str[i] = '\0';
}

// Function to check palindrome
int palindrome(char str[])
{
    int i, len;

    len = strlen(str);

    for(i = 0; i < len / 2; i++)
    {
        if(str[i] != str[len - 1 - i])
{
            return 0;
        }
    }

    return 1;
}

int main()
{
    char str[200], sub[100];
    int choice, pos, n;

    printf("WEEK-10: STRING OPERATIONS\n");
    printf("1. Insert Substring\n");
    printf("2. Delete Characters\n");
    printf("3. Check Palindrome\n");

    printf("Enter your choice: ");
    scanf("%d", &choice);

    switch(choice)
    {
        case 1:
            printf("Enter main string: ");
            scanf("%199s", str);

            printf("Enter substring: ");
            scanf("%99s", sub);

            printf("Enter insertion position: ");
            scanf("%d", &pos);

            if(pos < 0 || pos > strlen(str))
            {
                printf("Invalid position");
            }
            else
            {
                insert(str, sub, pos);
   printf("After insertion: %s", str);
            }
            break;

        case 2:
            printf("Enter a string: ");
            scanf("%199s", str);

            printf("Enter starting position: ");
            scanf("%d", &pos);

            printf("Enter number of characters to delete: ");
            scanf("%d", &n);

            if(pos < 0 || pos >= strlen(str) ||
               n < 0 || pos + n > strlen(str))
            {
                printf("Invalid position or number of characters");
            }
            else
            {
                delete(str, pos, n);
                printf("After deletion: %s", str);
            }
            break;
 case 3:
            printf("Enter a string: ");
            scanf("%199s", str);

            if(palindrome(str))
            {
                printf("%s is a palindrome", str);
            }
            else
            {
                printf("%s is not a palindrome", str);
            }
            break;

        default:
            printf("Invalid choice");
    }

    return 0;
}

 
