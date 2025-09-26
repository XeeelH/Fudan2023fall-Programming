#include <stdio.h>

int main(){
	char str1[200],str2[200],*s1,*s2;
	scanf("%[^\n]",str1);
	s1=str1;
	s2=str2;
	while(*s1){
		if(*s1!=' ') *s2++=*s1++;
		else{
			if(*(s1+1)==' ') s1++;
			else *s2++=*s1++;
		}
	}
	*s2='\0';
	if(str2[0]==' '){
		s2=str2;
		s1=str2+1;
		while(*s1) *s2++=*s1++;
		*s2='\0';
	}
	printf("%s",str2);
	return 0;
}