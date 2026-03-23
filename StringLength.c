#include <stdio.h>

int length(char str[])
{
    int i=0;
    while(str[i]!='\0')
    {
        i++;
    }
    return i;
}

int main()
{
    char str[100];

    printf("Enter String: \n");
    fgets(str,100,stdin);

    int i=0;
    while(str[i]!='\0')
    {
        if(str[i]=='\n')
        {
            str[i]='\0';
            break;
        }
        i++;
    }

    printf("Length = %d\n",length(str));

}