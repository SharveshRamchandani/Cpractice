#include <stdio.h>

int main()
{
    int n =0;
    printf("Enter Array Size: \n");
    scanf("%d",&n);


    int arr[n];
    int temp[n];

    printf("Enter Array Elements: \n");
    for(int i=0;i<n;i++)
    {
        scanf("%d",&arr[i]);
    }

    temp[0]=arr[0];
    for(int i=1;i<n-1;i++)
    {
        temp[i]=arr[i-1]+arr[i+1];
    }
    temp[n-1]=arr[n-1];

    printf("Matrix After Sum Operation: \n");
    for(int i=0;i<n;i++)
    {
        printf("%d ",temp[i]);
    }
    
}