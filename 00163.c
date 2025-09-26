#include <stdio.h>

int main(){
	char *s1,*s2,str[2][1024];
	scanf("%s%s",str[0],str[1]);
	s1=str[0];
	s2=str[1];
    while(*s1) s1++;
    while(*s2) *(s1++)=*(s2++);
    *s1='\0';
	printf("%s",str[0]);  
	return 0;
}