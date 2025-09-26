#include <stdio.h>

int main(){
	int i,N,t=1,max=1,a[1000000]={0};
	scanf("%d",&N);
	for(i=0;i<N;i++){
		scanf("%d",&a[i]);
	}
	for(i=0;i<N;i++){
		if(a[i]<=a[i+1]){
			t++;
		}
		else{
			if(max<=t){
				max=t;
				t=1;
			}
			else{
				t=1;
			}
		}
	}
	printf("%d",max);
	return 0;
}
