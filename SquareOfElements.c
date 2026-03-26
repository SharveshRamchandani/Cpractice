#include <stdio.h>

int main()
{
    char str[100];
    int i=0;
    int num=0;
    int found =0;

    printf("Enter String : \n");
    fgets(str,100,stdin);

    while(str[i]!='\0')
    {
        if(str[i]>='0' && str[i]<='9')
        {
            num = num*10+(str[i]-'0');
            found=1;
        }
        else
        {
            if(found)
            {
                printf("%d * %d = %d \n",num,num,num*num);
                num=0;
                found=0;
            }
        }
        i++;
    }
    if(found)
    {
        printf("%d * %d = %d \n",num,num,num*num);

    }
}