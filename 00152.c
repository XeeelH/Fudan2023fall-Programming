#include <stdio.h>
#include <stdlib.h>

int main(){
	int s,n,N,i;
	scanf("%d%d",&s,&n);
	srand(s);
	N=rand()%100+1;
	if(n==N) printf("猜对了");
	else if(n>N) printf("猜得太大");
	else printf("猜得太小");
	return 0;
}