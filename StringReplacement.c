#include <stdio.h>
#include <ctype.h>

int main()
{
    char str[100];
    int i=0;

    printf("Enter String: \n");
    fgets(str,100,stdin);

    while(str[i]!='\0')
    {
        if(str[i]=='a')
        {
            str[i]='b';
        }
        else if(str[i]=='e')
        {
            str[i]='f';
        }
        else if(isdigit(str[i]))
        {
            str[i]='d';
        }
        i++;
    }
    printf("Output:  %s",str);

}