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
        {
            scanf("%d", &arr[i][j]);
        }
    }

    printf("\nTranspose Matrix:\n");
    for(i=0; i<col; i++)
    {
        for(j=0; j<row; j++)
        {
            printf("%d ",arr[j][i]);
        }
        printf("\n");
    }

    return 0;
}