Aim: To develop a C program using functions to find the transpose of a given matrix.


include <stdio.h>
void transpose(int a[10][10], int r, int c)
{
    int i, j;

    printf(" 26p61a05w3 Transpose of matrix:\n");

    for(i = 0; i < c; i++)
    {
        for(j = 0; j < r; j++)
        {
            printf("%d\t", a[j][i]);
        }
        printf("\n");
    }
}

int main()
{
    int a[10][10], r, c, i, j;

    printf("26p61a05w3 Enter rows and columns: ");
    scanf("%d%d", &r, &c);

    printf("Enter matrix elements:\n");

    for(i = 0; i < r; i++)
    {
        for(j = 0; j < c; j++)
        {
            scanf("%d", &a[i][j]);
        }
    }

    transpose(a, r, c);

    return 0;
}


