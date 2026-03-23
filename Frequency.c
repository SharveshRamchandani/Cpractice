#include <stdio.h>

int main()
{
    char str[100];
    int freq[256]={0};


    printf("Enter String  \n");
    fgets(str,100,stdin);

    int i=0;
    while(str[i]!='\n')
    {
        freq[(int)str[i]]++;
        i++;
    }
    for(i=0;i<256;i++)
    {
        if(freq[i]>0 && i!='\n')
        {
            printf("%c -> %d\n",i,freq[i]);
        }
    }
}