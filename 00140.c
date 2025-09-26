#include <stdio.h>

int main(){
	int n,sum=2,i;
	scanf("%d",&n);
	for(i=1;i<n;i++){
		sum=2*sum+2;
	}
	printf("%d\n",sum);
	for(i=1;i<n+1;i++){
		printf("Day %d: %d\n",i,sum/2+1);
		sum=sum/2-1;
	}
	return 0;
}
