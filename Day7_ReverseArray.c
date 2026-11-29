#include<stdio.h>

int main()
{
    int n,i,temp;

    printf("Enter the total count of numbers:");
    scanf("%d",&n);
    int arr[n];

    printf("Enter the numbers:");

    for(i=0;i<n;i++)
    {
        scanf("%d",&arr[i]); 
    }
    for(i=0;i<n/2;i++)
     {
        temp=arr[i];
        arr[i]=arr[n-1-i];
        arr[n-1-i]=temp;
     }
     
     printf("The reversed array is:");
     for(i=0;i<n;i++)
     {
        printf("%d ",arr[i]);

     }
     return 0;
}