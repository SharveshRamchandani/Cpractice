#include <stdio.h>

int main()
{
    char str[100];
    int i=0;

    printf("Enter String: \n");
    fgets(str,100,stdin);

    while(str[i]!='\0')
    {
        if(str[i]==' ')
        {
            str[i]='$';
        }
        i++;
    }

    printf("Output: %s",str);
    
}