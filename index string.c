int main()
{
	char str[100];
	int index,len;
	printf("enter a string");
	gets(str);
	
	if(str[0]=='\0'){
		printf("string is empty\n");
		return 0;
	}
	printf("enter index to remove");
	scanf("%d",&index);
	len=strlen(str);
	if(index<0|| index>=len){
		printf("invalid to remove");
		return 0;
	}
	for(int i=index; i<len; i++){
		str[i]=str[i+1];	
	}
	printf("string after removing character %s\n",str);
	return 0;
}