#include<stdio.h>
int main()
{
	char a[100];
	int len=0;
	printf("Enter string : ");
	fgets(a,sizeof(a),stdin);
	while(a[len]!='\0')
	{
		len++;
	}
	if(len>0&&a[len-1]=='\n')
	{
		len--;
	}
	printf("number of characters are %d",len);
}
