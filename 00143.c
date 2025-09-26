#include <stdio.h>

int main(){
	int n,i,j,t=1,a[100]={0},b[100]={0},max;
	scanf("%d",&n);
	for(i=0;i<n;i++){
		scanf("%d",&a[i]);
	}
	for(i=0;i<n;i++){
		for(j=i+1;j<n;j++){
			if(a[j]==a[j-1]){
				t++;
			}
		}
		b[i]=t;
		t=1;
	}
	for(max=b[0],i=1;i<n;i++){
		if(max>=b[i]){
			max=max;
		}
		else{
			max=b[i];
		}
	} 
	printf("%d",max);
	return 0;
} 
