#include <stdio.h>

int main(){
	int a[20],i,min1,min2;
	for(i=0;i<20;i++){
		scanf("%d",&a[i]);
	}
	i-=1;
	if(a[i]>a[i-1]){
		min2=a[i];
		min1=a[i-1];
	}
	else{
		min1=a[i-1];
		min2=a[i];
	}
	for(i-=2;i>=0;i--){
		if(a[i]<min1){
			min2=min1;
			min1=a[i];
		}
		else if(a[i]<min2){
			min2=a[i];
		}
	}
	if(min1==min2) printf("不存在最小和次最小元素");
	else printf("最小元素=%d,次最小元素=%d",min1,min2);
	return 0;
}