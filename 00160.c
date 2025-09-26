#include <stdio.h>

int main(){
	int n,i,j,temp,s[100][100];
	int (*p)[100];
	scanf("%d",&n);
	for(i=0;i<n;i++){
		for(j=0;j<n;j++){
			scanf("%d",&s[i][j]);
		}
	}
	p=s;
	for(i=0;i<n;i++){
		for(j=i;j<n;j++){
			temp=*(*(p+i)+j);
			*(*(p+i)+j)=*(*(p+j)+i);
			*(*(p+j)+i)=temp;
		}
	}
	for(i=0;i<n;i++){
		for(j=0;j<n;j++){
			if(j<n-1) printf("%d ",s[i][j]);
			else printf("%d",s[i][j]);
		}
		printf("\n");
	}
	return 0;
}