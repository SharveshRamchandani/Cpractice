#include <stdio.h>

int main()
{
    printf("Enter Array Rows: \n");
    int r =0;
    scanf("%d",&r);

    printf("Enter Array Columns: \n");
    int c =0;
    scanf("%d",&c);


    int arr[r][c];
    int transpose[c][r];

    printf("Enter Elements: \n");
    for(int i=0;i<r;i++)
    {
        for(int j=0;j<c;j++)
        {
            scanf("%d",&arr[i][j]);
        }
    }


    //transpose 

    for(int i=0;i<r;i++)
    {
        for(int j=0;j<c;j++)
        {
            transpose[j][i]=arr[i][j];
        }
    }


    //printing the transposed matrix
    for(int i=0;i<c;i++)
    {
        for(int j=0;j<r;j++)
        {
            printf("%d ",transpose[i][j]);
        }
        printf("\n");
    }
}