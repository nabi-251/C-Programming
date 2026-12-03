#include<stdio.h>
int maxnum(int a,int b)
{
    if(a>b)
    {
        return a;
    }
    else
    {
        return b;
    }
}
    int main()
    {
        int a,b;

        printf("Enter the two numbers:");
        scanf("%d %d",&a,&b);

        printf("The maximum number is:%d",maxnum(a,b));
        return 0;
    }


