#include <stdio.h>

int main(){
	char *s,str[1024];
	scanf("%s",str);
	s=str;
	for(;*s;s++){
		if('a'<=*s&&*s<='z') *s=*s-'a'+'A';
	}
	printf("%s",str);
	return 0;
}