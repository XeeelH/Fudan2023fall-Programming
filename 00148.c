#include <stdio.h>

int main(){
	int n,i,j,a[10],temp,c=0;
	scanf("%d",&n);
	for(i=0;i<n;i++){
		scanf("%d",&a[i]);
	}
	for(i=n-1;i>=0;i--){
		for(j=n-1;j>i;j--){
			if(j!=i&&a[j]>a[i]){
				temp=a[i];
				a[i]=a[j];
				a[j]=temp;
				c++;
				break;
			}
		}
		if(c==1) break;
	}
	for(i=0;i<n;i++){
		printf("%d ",a[i]);
	}
	return 0;
}
