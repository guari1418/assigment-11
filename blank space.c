int main()
{
	char str[100];
	int i;
	printf("enter a string");
	gets(str);
	
	for(i=0; str[i]!='\0'; i++){
		if(str[i]==' '){
			str[i]='#';
		}
	}
	printf("new string %s \n",str);
	return 0;
}