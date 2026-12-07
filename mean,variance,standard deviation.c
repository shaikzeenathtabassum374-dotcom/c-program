
Aim: Develop a C program to find the mean, variance and standard deviation


#include <stdio.h>
#include <math.h>
int main()
{
    int a[100], n, i;
    float sum = 0, mean, variance = 0, sd;

    printf(" 26P61A05W3 Enter number of elements: ");
    scanf("%d", &n);

    printf("Enter array elements: ");

    for (i = 0; i < n; i++)
    {
        scanf("%d", &a[i]);
        sum = sum + a[i];
    }
    mean = sum / n;
    for (i = 0; i < n; i++)
    {
        variance = variance +
        (a[i] - mean) * (a[i] - mean);
    }
    variance = variance / n;
    sd = sqrt(variance);
    printf("Mean = %.2f\n", mean);
    printf("Variance = %.2f\n", variance);
    printf("Standard Deviation = %.2f", sd);
    return 0;
}







