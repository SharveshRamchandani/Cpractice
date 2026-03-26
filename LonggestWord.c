#include <stdio.h>

int main()
{
        char str[200];
        int i=0;
        int start =0;
        int maxLen =0;
        int maxstart=0;

        printf("Enter the word: \n ");
        fgets(str,200,stdin);
        while(1)
        {
            if(str[i]==' ' || str[i]=='\n' || str[i] == '\0')
            {
                int len = i-start;
                if(len>maxLen)
                {
                    maxLen = len;
                    maxstart = start;
                }
                start = i+1;

            }
            if(str[i]=='\0')
            {
                break;
            }
            i++;
        }

        printf("Longest Word: \n");
        for(i = maxstart;i<maxstart+maxLen;i++)
        {
            printf("%c ",str[i]);
        }
        printf("\n");
}