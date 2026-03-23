#include <stdio.h>

void reverse(char str[])
{
    int i=0;
    int j=0;
    char temp;

    while(str[j]!='\0')
    {
        j++;
    }
    j--;

    
        if(str[j]=='\n')
        {
            str[j]='\0';
            j--;
        }
        


    while(i<j)
    {
        temp = str[i];
        str[i]=str[j];
        str[j]=temp;
        i++;
        j--;
    }
}

int main()
{
    char str[100];
    
    printf("Enter String \n");
    fgets(str,100,stdin);

    reverse(str);
    printf("Reversed String: %s\n",str);
}