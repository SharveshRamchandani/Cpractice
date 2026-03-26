#include <stdio.h>

int main()
{
    char str[100];
    int i=0;

    printf("Enter String: \n");
    fgets(str,100,stdin);
    while(str[i]!='\0')
    {
        if(str[i]>='A' && str[i]<='Z')
        {
            printf("First Upper Case Letter is: %c \n",str[i]);
            return 0;
        }
       
        
         i++;
    }
  
            printf("No Upper Case Letter Found");

       

}