#include <stdio.h>

int main(){
	char a[500],temp;
	int i,j,k,n;
	scanf("%s",a);
	for(i=0;a[i];i++)
	n=i;
	for(i=0,j=0,k=n;i!=j||j!=k;j++){
		if(a[j]>='a'&&a[j]<='z'){
			temp=a[j];
			a[j]=a[i];
			a[i++]=temp;
		}
		else if(a[j]>='A'&&a[j]<='Z'){
			temp=a[j];
			a[j]=a[k];
			a[k--]=temp;
		}
		else if()
	}
	for(i=0;i<n;i+2) printf("%c",a[i]);
	printf("\n");
	for(i=n;i>0;i-2) printf("%c",a[i]);
	return 0;
}