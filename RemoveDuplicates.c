#include <stdio.h>
int main()
{
    char str[100];
    int i,j,k=0;

    printf("Enter String: \n");
    fgets(str,100,stdin);


    i=0;
    while(str[i]!='\0')
    {
        if(str[i]=='\n')
        {
            str[i]='\0';
            break;
        }
        i++;
    }

    for(i =0;str[i]!='\0';i++)
    {
        for(j=i+1;str[j]!='\0';j++)
        {
            if(str[i]==str[j])
            {
                for(k=j;str[k]!='\0';k++)
                {
                    str[k]=str[k+1];
                }
                j--;
            }
            
               
        }
    }


    printf("Cleaned String:  %s",str);



}