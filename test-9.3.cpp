#include <stdio.h>
#include <string.h>

int main(){
	int i,n,maxCount,charCount[1024]={0};
	char str[1024],maxChar;
	scanf("%s",str);
	n=strlen(str);
	for(i=0;i<n;i++){
		charCount[(int)str[i]]++;
	}
	maxCount=0;
	for(i=0;i<1024;i++){
		if(charCount[i]>maxCount){
			maxCount=charCount[i];
			maxChar=(char)i;
		}
	}
	printf("%c %d",maxChar,maxCount);
	return 0;
}