#include<stdio.h>
int main()
{
    int arr[3][3],trans[3][3],i,j;
    printf("Enter the elements of first matrix:");
    for(i=0;i<3;i++)
    {
        for(j=0;j<3;j++)
        {
            scanf("%d",&arr[i][j]);
        }
    }
     for(i=0;i<3;i++)
     {
        for(j=0;j<3;j++)
        {
            trans[j][i]=arr[i][j];
        }
    }
        printf("The transpose of the matrix:\n");
    
     for(i=0;i<3;i++)
     {
        for(j=0;j<3;j++)
        {
            printf("%d ",trans[i][j]);
        }   
        printf("\n");
    }
    return 0;
}