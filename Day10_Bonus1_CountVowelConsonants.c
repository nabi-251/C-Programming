#include<stdio.h>

int main()
{
    char str[100];
    int i,vowel=0,consonant=0;

    printf("Enter the string:");
    scanf("%99s", str);

    for(i=0;str[i]!='\0';i++)
    {
        if(str[i]=='a'||str[i]=='e'||str[i]=='i'||str[i]=='o'||str[i]=='u'||str[i]=='A'||str[i]=='E'||str[i]=='I'||str[i]=='O'||str[i]=='U')
        {
            vowel++;
        }
        else
            if(str[i]>='a' && str[i]<='z'||str[i]>='A' && str[i]<'Z')
        {
            consonant++;
        }
    }
    printf("The number of vowels in the strings:%d\n",vowel);
    printf("The number of consonants in the string is:%d\n",consonant);
    
    return 0;
}