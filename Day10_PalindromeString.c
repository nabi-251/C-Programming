#include<stdio.h>
 int main()
 {
    char str[100];
    int i,length=0,flag=0;

    printf("Enter the string:");
    scanf("%99s", str);

    for(i=0;str[i]!='\0';i++)
    {
        length++;
    }
    
    for(i=0;i<length/2;i++)
    {
        if(str[i]!=str[length-1-i])
        {
            flag=1;
            break;
        }
    }
    if(flag==0)
    {
        printf("The string is palindrome\n");
    }
    else
    {
        printf("The string is not palindrome\n");
    }
    return 0;
 }