Aim: To develop a C program to display the elements of an array in reverse order using a pointer.

#include <stdio.h>
int main()
{
    int a[100], n, i;
    int *ptr;
    printf(" 26p61a05w3 Enter the number of elements: ");
    scanf("%d", &n);
    printf("Enter array elements:\n");
    for(i = 0; i < n; i++)
    {
        scanf("%d", &a[i]);
    }

    ptr = a;

    printf("Array elements in reverse order:\n");
    for(i = n - 1; i >= 0; i--)
    {
        printf("%d ", *(ptr + i));
    }

    return 0;
}

    







 
