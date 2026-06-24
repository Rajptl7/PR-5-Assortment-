#include <stdio.h>

int main()
{
    int row, col, i, j;

    printf("Enter rows and columns: ");
    scanf("%d %d", &row, &col);

    int arr[row][col];

    printf("Enter array elements:\n");
    for(i=0; i<row; i++)
    {
        for(j=0; j<col; j++)
        {c
        int rowSum = 0;

        for(j=0; j<col; j++)
        {
            rowSum += arr[i][j];
        }

        printf("Row %d Sum = %d\n", i + 1, rowSum);
    }

    printf("\nSum of Columns:\n");
    for(j=0; j<col; j++)
    {
        int colSum = 0;

        for(i=0; i<row; i++)
        {
            colSum += arr[i][j];
        }

        printf("Column %d Sum = %d\n", j + 1, colSum);
    }

    return 0;
}