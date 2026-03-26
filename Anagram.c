#include <stdio.h>
#include <ctype.h>

void cleanStr(char str[], char out[])
{
    int i=0;
    int j=0;

    while(str[i])
    {
        if(isalnum(str[i]))
        {
            out[j++]=tolower(str[i]);

        }
        i++;
    }
    out[j]='\0';
}   
int isAnagram(char a[], char b[])
{
    int count[256]={0};
    int i=0;

    while(a[i])
    {
        count[(int)a[i]]++;
        i++;
    }
    i=0;
    while(b[i])
    {
        count[(int)b[i]]--;
        i++;
    }

    for(i=0;i<256;i++)
    {
        if(count[i]!=0)
        {
            return 0;
        }
    }
    return 1;

}

int main()
{
    char a[100];
    char b[100];
    char c1[100];
    char c2[100];

    printf("First String: \n");
    fgets(a,100,stdin);

    printf("Second String: \n");
    fgets(b,100,stdin);

    cleanStr(a,c1);
    cleanStr(b,c2);

    if(isAnagram(c1,c2))
    {
        printf("Anagrams \n");
    }
    else
    {
        printf("Not Anagrams \n");
    }
}