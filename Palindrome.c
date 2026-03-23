#include <stdio.h>
#include <ctype.h>

void cleanstr(char str[],char clean[])
{
    int i=0,j=0;

    while(str[i]!='\0')
    {
        if(isalnum(str[i]))
        {
            clean[j]=tolower(str[i]);
            j++;
        }
        i++;
    }
    clean[j]='\0';
}

int isPalin(char str[])
{
    int i=0;
    int j=0;

    while(str[j]!='\0')
    {
        j++;
    }
    j--;
   

    while(i<j)
    {
        if(str[i]!=str[j])
        {
            return 0;
        }
        i++;
        j--;
    }
    return 1;
}

int main()
{
    char str[100];
    char clean[100];
    printf("Enter String \n");
    fgets(str,100,stdin);

    cleanstr(str,clean);
    if(isPalin(clean))
    {
        printf("Palindrome Word");
    }
    else
    {
        printf("Not Palindrome");
    }
}