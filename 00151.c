#include <stdio.h>

int main(){
	int n,i,j;
	scanf("%d",&n);
	if(n==1){
		printf("*");
	}
	else if(n==2){
		printf("*\n* *");
	}
	if(n>2){
		printf("*\n* *\n");
	    for(i=1;i<n-2;i++){
	    	printf("* ");
	    	for(j=0;j<i;j++){
	    		printf("  ");
			}
			printf("*\n");
	    }
	}
	for(i=1;i<n;i++){
		printf("* ");
	}
	printf("*");
	return 0;
}
