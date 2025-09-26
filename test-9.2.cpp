#include <stdio.h>

int main(){
	int A[1024],i,j,n,max;
	for(i=0; ;i++){
		scanf("%d",&A[i]);
		if(getchar()=='\n') break;
	}
	n=i+1;
	for(i=0,j=n-1;;){
		max=(i+j)/2;
		if(A[max]>A[max-1]&&A[max]>A[max+1]){
			printf("The highest is A[%d]",max);
			break;
		}
		else if(A[max]<A[max-1]) j--;
		else if(A[max]<A[max+1]) i--;
	}
	return 0;
}