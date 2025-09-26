#include <stdio.h>

int main(){
	int a[1024],i,j,n,temp;
	for(i=0; ;i++){
		scanf("%d",&a[i]);
		if(getchar()=='\n') break;
	}
	n=i+1;
	i=0;
	j=n-1;
	while(i<=j){
		if(a[i]%2) i++;
		if(!(a[j]%2)) j--;
		else{
		    temp=a[i];
			a[i]=a[j];
			a[j]=temp;	
		}
	}
	for(i=0;i<n;i++) printf("%d ",a[i]);
	return 0;
}