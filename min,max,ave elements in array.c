Aim:Develop a C program to find the minimum, maximum and average of elements in an array of integers.


#include <stdio.h>
int main()
{
    int a[100], n, i, min, max, sum = 0;
    float avg;
    printf(" 26P61A05W3 Enter number of elements: ");
    scanf("%d", &n);
    printf("Enter array elements: ");
    for (i = 0; i < n; i++)
    {
        scanf("%d", &a[i]);
    }
    min = max = a[0];
    for (i = 0; i < n; i++)
    {
        if (a[i] < min)
            min = a[i];

        if (a[i] > max)
            max = a[i];

        sum = sum + a[i];
    }
    avg = (float)sum / n;
    printf("Minimum = %d\n", min);
    printf("Maximum = %d\n", max);
    printf("Average = %.2f", avg);
    return 0;
}




