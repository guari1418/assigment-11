#include <string.h>
int main()
{
	char str[100];
	int len;
	char temp;
	printf("enter a string");
	gets(str);
	len=strlen(str);
	
	if(len==0){
		printf("string is empty \n");
		return 0;
	}
	if(len==1){
		printf("only one character %s\n",str);
		return 0;
	}
	temp=str[0];
	str[0]=str[len-1];
	str[len-1]=temp;
	printf("new string after swapping %s",str);
	return 0;
}