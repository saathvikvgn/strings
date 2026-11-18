
#include<stdio.h>
#include<conio.h>

int main()
{
    char str1[100],str2[100];
    int i=0,isEqual=1;

    printf("Enter 1st string: ");
    fgets(str1,sizeof(str1),stdin);

    printf("Enter 2nd string: ");
    fgets(str2,sizeof(str2),stdin);

    while(str1[i]!='\0' && str2[i]!='\0')
    {
        if(str1[i]!=str2[i])
        {
            isEqual=0;
            break;
        }
        i++;
    }

    if(str1[i]!=str2[i])
    {
        isEqual=0;
    }

    if(isEqual==1)
    {
        printf("Strings are equal\n");
    }
    else
    {
        printf("Strings are not equal\n");
    }

    return 0;
}

