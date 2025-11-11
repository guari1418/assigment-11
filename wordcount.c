int main(){
	char str[200];
	int i,wordcount=0;
	printf("Enter a string");
	gets(str);
	for(i=0; str[i]!='\0'; i++){
		if((str[i] != ' ' && str[i]!='\t' && str[i]!='\n')&&(i==0 || str[i-1]== ' '|| str[i-1]=='\t'|| str[i-1]=='\n'))
		{
			wordcount++;
		}
	}
			printf("total number of word %d \n",wordcount);
			return 0;
		
}