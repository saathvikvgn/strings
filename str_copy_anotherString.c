#include<stdio.h>
int main()
{
	char source[100],destination[100];
	int i=0;
	printf("enter source: ");
	fgets(source,sizeof(source),stdin);
	while(source[i]!='\0')
	{
		destination[i]=source[i];
		i++;
	}
	destination[i]='\0';
	printf("\nEntered string: %s",source);
	printf("\nCopied string: %s",destination);
}
