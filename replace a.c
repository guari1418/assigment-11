char*replacechar(char* ptr);
void main()
{
	char str[10]="rutuja";
	char*finalstr=replacechar(str);
	printf("find string =%s",finalstr);
	
}
char* replacechar(char* ptr){
	int i=0;
	while(ptr[i]!='\0'){
		if(ptr[i]=='a'){
			ptr[i]='&';
			
		}
		i++;
	}
	return ptr;
}