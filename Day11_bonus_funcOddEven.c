#include<stdio.h>
char* oddeven(int n)
{
    if(n%2==0)
    {
        return "EVEN";
    }
    else
    {
        return "ODD";
    }
}
    int main()
    {
        int n;

        printf("Enter the value of n:");
        scanf("%d", &n);

        printf("The number is %s", oddeven(n));
        return 0;
    }
