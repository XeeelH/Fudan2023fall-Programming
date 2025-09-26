#include <stdio.h>

int main(){
	char str[1024]={0};
	int i;
	scanf("%[^\n]",str);
	for(i=0;str[i];i++){
		if(i==0&&str[i]!=' '&&'a'<=str[i]&&str[i]<='z'){
			str[i]=str[i]-'a'+'A';
		}
		else if(str[i-1]==' '&&str[i]<='z'&&str[i]>='a'){
			str[i]=str[i]-'a'+'A';
		}
		else if(str[i-1]!=' '&&str[i]>='A'&&str[i]<='Z'){
			str[i]=str[i]-'A'+'a';
		}
	}
	puts(str);
	return 0;
} 
