#include<stdio.h>

int main()
{
    int n,i;

    printf("Enter the total count of numbers:");
    scanf("%d",&n);
    int arr1[n],arr2[n];

    printf("Enter the numbers:");

    for(i=0;i<n;i++)
    {
        scanf("%d",&arr1[i]);
        arr2[i]=arr1[i];
    }
    printf("The copied array is:");

    for(i=0;i<n;i++)
    {
        printf(" %d", arr2[i]);
    }
    return 0;
    }