#include <stdio.h>

int main(){
	char s2[2][1024],s1[1024],*p1,*p2;
	int n,i;
	scanf("%s%s",s2[0],s2[1]);
	n=s2[1][0]-'0';
	p2=s2[0];
	p1=s1;
	for(i=0;i<n;i++) *p1++=*p2++;
	printf("%s",s1);
	return 0;
}