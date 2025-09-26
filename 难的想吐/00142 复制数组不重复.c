#include <stdio.h>

int main(){
	int n,i,j,k,a[100];
	scanf("%d",&n);
	for(i=0;i<n;i++){
		scanf("%d",&a[i]);
	}
	for(i=0;i<n-1;i++){
        for(j=i+1;j<n;j++){
        	if(a[i]==a[j]){
        	   for(k=j;k<n;k++){
        	   	a[k]=a[k+1];//全部前移一位 
			   } 
			   n--; //去掉了一个重复元素，总数减一 
			   j--;	//全部前移了一位，所以需比较的仍从原位置开始 
			} 
		}
	}
    for(i=0;i<n;i++){//n已经减到无冗余 
    		printf("%d ",a[i]);
	}
	return 0;
} 
