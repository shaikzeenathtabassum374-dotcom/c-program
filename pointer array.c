Aim: To develop a C program to read array elements using a pointer and display the values using an array.


#include <stdio.h>
int main()
{
    int a[100], n, i;
    int *p;
    printf(" 26p61a05w3 Enter number of elements: ");
    scanf("%d", &n);

    // Initialize pointer
    p = a;

    printf("Enter array elements:\n");
    for(i = 0; i < n; i++)
    {
        scanf("%d", p + i);
    }

    printf("Array elements are:\n");
    for(i = 0; i < n; i++)
    {
        printf("%d ", a[i]);
    }

    return 0;
}




